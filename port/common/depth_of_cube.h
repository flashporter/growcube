/* GROW CUBE in 3D. The game draws a real cube of 13 x 13 x 13 blocks, seen at an angle: every block's place in the picture
   says where it is in space. So the depth is not guessed: for a grid of places in the picture, this file looks which block is
   seen there and how far away that point of it is (flash.h Stereo_field). All blocks, and what lies on them (water, the
   logo), are bent by that one shape, so nothing opens between them. The blocks themselves are boxes, which have their own exact
   shape of three faces: the same one, with sharp edges. What stands on the cube (people, plants, the tree) gets the
   depth of the place under its foot and stays upright, so it touches the ground it stands on.
   ADAPTATION: Flash has no stereo picture. The left eye's picture is the game's own.

   The space: u to the right and nearer, v to the left and nearer, h up, in blocks; block i, j, k fills u = i .. i + 1, and so
   on. In the clip of the cube:  x = 12.2 (u - v) + CX,  y = 4.5 (u + v) - 13.25 h + CY.
   One unit of depth is one pixel of that clip, towards the player:  d = 11.34 (u + v) + 5.258 h. */
#ifndef GROWCUBE_DEPTH_H
#define GROWCUBE_DEPTH_H
#include "growcube_port.h"

enum { SIDE = 13, COLS = 63, ROWS = 96, FALL = 2 };
static const float BLOCK_X = 1.5f, BLOCK_Y = 31.35f; /* the registration point of block 0, 0, 0 */
static const float PX = 12.2f, PY = 4.5f, PH = 13.25f;
static const float CX = 1.5f, CY = 37.1f;
static const float DUV = 11.34f, DH = 5.258f;
static const float GRID_X = 1.5f - 6.1f * 31, GRID_Y = -257.15f, STEP_X = 6.1f, STEP_Y = 4.5f;
/* the shift of a depth: SCREEN is at the screen, the cube's front corner comes out of it, its back goes behind */
static const float SCREEN = 196, SHIFT = 0.06f;
static const float UPRIGHT = 0.397f; /* depth that a pixel of height of a standing thing brings */

static float shifts[ROWS * COLS];  /* the shape */
static float high[SIDE][SIDE][SIDE]; /* how high each block stands: 0 none, 1, 0.7 (water), FALL */
static uint32_t version;           /* another shape, another number */
static Matrix place;
static bool on;

static float shift_of_depth(float d)
{
	return (SCREEN - d) * SHIFT;
}

/* how near the box u0..u1, v0..v1, h0..h1 is where the line of sight through x, y meets it; -1e9 when it does not.
   open: as if it had no far sides (a line beside it meets one of the planes) */
static float box(float x, float y, float u0, float u1, float v0, float v1, float h0, float h1, bool open)
{
	float p = (x - CX) / PX, q = y - CY; /* p = u - v; u + v = (q + 13.25 h) / 4.5 */
	float perH = DUV * PH / PY + DH;
	float nearest = DUV * q / PY + perH * h1; /* the top */
	float s = 2 * v1 + p, side = DUV * s + DH * (PY * s - q) / PH; /* the left side, v = v1 */
	nearest = side < nearest ? side : nearest;
	s = 2 * u1 - p, side = DUV * s + DH * (PY * s - q) / PH; /* the right side, u = u1 */
	nearest = side < nearest ? side : nearest;
	if (open) {
		return nearest;
	}
	float behind = DUV * q / PY + perH * h0;
	s = 2 * v0 + p, side = DUV * s + DH * (PY * s - q) / PH;
	behind = side > behind ? side : behind;
	s = 2 * u0 - p, side = DUV * s + DH * (PY * s - q) / PH;
	behind = side > behind ? side : behind;
	return nearest >= behind - 0.5f ? nearest : -1e9f;
}

static bool is_block(const DisplayObject *c)
{
	return as3_is((void *)c, &Timeline_61_class) || as3_is((void *)c, &Timeline_81_class);
}

/* how high the block stands now: 0 for none (its clip shows nothing). FALL: only the water that falls at its left side */
static float height_now(const DisplayObject *c)
{
	if (!c->visible) {
		return 0;
	}
	int32_t f = MovieClip_get_currentFrame((MovieClip *)c);
	if (as3_is((void *)c, &Timeline_81_class)) {
		return f == 9 ? 0 : f >= 26 ? 0.7f : 1; /* 26: water, 33: what the water becomes at the end */
	}
	if (f == 2) {
		return 0;
	}
	if ((f >= 24 && f < 31) || f >= 45) {
		return FALL;
	}
	return (f >= 10 && f < 17) || (f >= 31 && f < 38) ? 0.7f : 1;
}

/* (floorf is a function call on the console, 13 of them for a block) */
static inline int floor_of(float v)
{
	int i = (int)v;
	return (float)i > v ? i - 1 : i;
}

/* which block a child is, from its place (the lattice is exact: a layer more is 13.25 up, a step to the front 4.5 down) */
static bool block_find(const DisplayObject *c, int *i, int *j, int *k)
{
	float best = 1;
	int d = floor_of(((float)c->x - BLOCK_X) / PX + 0.5f);
	for (int layer = 0; layer < SIDE; layer++) {
		float s = ((float)c->y - BLOCK_Y + PH * (float)layer) / PY;
		int u2 = floor_of((s + (float)d) / 2 + 0.5f), v2 = u2 - d;
		float off = fabsf(s - (float)(u2 + v2)) * PY;
		if (u2 >= 0 && v2 >= 0 && u2 < SIDE && v2 < SIDE && off < best) {
			best = off, *i = u2, *j = v2, *k = layer;
		}
	}
	return best < 1;
}
/* (asked for 800 children every frame, and they stand still: the last answer for a place) */
static bool block_at(const DisplayObject *c, int *i, int *j, int *k)
{
	static struct { Number x, y; int8_t known, found, i, j, k; } last[1024];
	AS3_SKIP_ROOT_ONCE(last);
	int n = (int)(((uintptr_t)c >> 4) % 1024);
	if (!last[n].known || last[n].x != c->x || last[n].y != c->y) {
		int bi = 0, bj = 0, bk = 0;
		last[n].found = block_find(c, &bi, &bj, &bk);
		last[n].i = (int8_t)bi, last[n].j = (int8_t)bj, last[n].k = (int8_t)bk;
		last[n].x = c->x, last[n].y = c->y, last[n].known = 1;
	}
	if (last[n].found) {
		*i = last[n].i, *j = last[n].j, *k = last[n].k;
	}
	return last[n].found;
}

/* THE CUBE IN ROWS. Blocks one after the other that stand in one row, all as high, are one box: they are drawn as one picture
   (made when they stay as they are, SwfClip_picture), with the box's three faces for the right eye. So a row of 13 blocks is one draw for
   the left eye and some quads for the right one. The same rows without 3D: the left eye does not change with the slider */
typedef struct Row {
	int32_t from, to;           /* the children of the clip */
	uint8_t i, j, k, i1, j1;    /* its first and last block; k = 255: not a block but a thing by itself */
	int16_t chunk;              /* its picture: the one with this number in the clip's list */
} Row;
static Row row[1024];
static int rows;
static bool changed;                /* the blocks are not those of the last frame */

static void find_rows(DisplayObjectContainer *all)
{
	static uint32_t seen;
	static int32_t seenCount;
	uint32_t now = 1;
	int32_t n = DisplayObjectContainer_get_numChildren(all);
	for (int32_t c = 0; c < n; c++) {
		DisplayObject *child = DisplayObjectContainer_getChildAt(all, c);
		if (is_block(child)) {
			now = now * 31 + (uint32_t)(height_now(child) * 10) + (uint32_t)(int32_t)(child->x * 8) * 7 + (uint32_t)(int32_t)(child->y * 8) * 13 + (uint32_t)c;
		}
	}
	if (now == seen && n == seenCount) {
		return;
	}
	seen = now, seenCount = n, changed = true;
	memset(high, 0, sizeof high);
	rows = 0;
	for (int32_t c = 0; c < n; c++) {
		DisplayObject *child = DisplayObjectContainer_getChildAt(all, c);
		int i, j, k;
		bool block = is_block(child) && block_at(child, &i, &j, &k);
		float h = block ? height_now(child) : 0;
		if (block) {
			high[i][j][k] = h;
		}
		Row *r = rows > 0 ? &row[rows - 1] : NULL;
		if (block && r != NULL && r->k == k && r->to == c && high[r->i][r->j][k] == h && h != FALL &&
			((r->j == j && r->j1 == j && i == r->i1 + 1) || (r->i == i && r->i1 == i && j == r->j1 + 1))) {
			r->to = c + 1, r->i1 = (uint8_t)i, r->j1 = (uint8_t)j;
			continue;
		}
		if (rows == (int)(sizeof row / sizeof row[0])) {
			row[rows - 1].to = n, row[rows - 1].k = 255; /* (never: the cube has 800 children) */
			return;
		}
		r = &row[rows++];
		*r = (Row){c, c + 1, 0, 0, 255, 0, 0, -1};
		if (block) {
			r->i = r->i1 = (uint8_t)i, r->j = r->j1 = (uint8_t)j, r->k = (uint8_t)k;
		}
	}
}

static void shape(void)
{
	static float near[ROWS * COLS];
	AS3_SKIP_ROOT_ONCE(near);
	AS3_SKIP_ROOT_ONCE(shifts);
	for (int g = 0; g < ROWS * COLS; g++) {
		near[g] = -1e9f;
	}
	for (int i = 0; i < SIDE; i++) {
		for (int j = 0; j < SIDE; j++) {
			for (int k = 0; k < SIDE; k++) {
				float h = high[i][j][k];
				if (h == 0 || (i + 1 < SIDE && j + 1 < SIDE && k + 1 < SIDE && high[i + 1][j][k] == 1 && high[i][j + 1][k] == 1 && high[i][j][k + 1] > 0 && high[i][j][k + 1] != FALL)) {
					continue; /* (the second: nothing of it is seen) */
				}
				float back = (float)j;
				if (h == FALL) {
					h = 1, back += 0.9f;
				}
				float left = CX + PX * (float)(i - j - 1), top = CY + PY * (float)(i + j) - PH * ((float)k + h);
				int c0 = (int)ceilf((left - GRID_X) / STEP_X - 0.01f), c1 = (int)floorf((left + 2 * PX - GRID_X) / STEP_X + 0.01f);
				int r0 = (int)ceilf((top - GRID_Y) / STEP_Y), r1 = (int)floorf((top + 2 * PY + PH * h - GRID_Y) / STEP_Y);
				for (int r = r0 < 0 ? 0 : r0; r <= r1 && r < ROWS; r++) {
					for (int c = c0 < 0 ? 0 : c0; c <= c1 && c < COLS; c++) {
						float d = box(GRID_X + STEP_X * (float)c, GRID_Y + STEP_Y * (float)r, (float)i, (float)(i + 1), back, (float)(j + 1),
							(float)k, (float)k + h, false);
						near[r * COLS + c] = d > near[r * COLS + c] ? d : near[r * COLS + c];
					}
				}
			}
		}
	}
	/* beside the cube its sides go on, so that its outline is a straight line; where its edge is cut away, the edge goes on */
	for (int r = 0; r < ROWS; r++) {
		for (int c = 0; c < COLS; c++) {
			float d = near[r * COLS + c];
			if (d < -1e8f) {
				float sum = 0, count = 0;
				for (int k = 0; k < 9; k++) {
					int rr = r + k / 3 - 1, cc = c + k % 3 - 1;
					if (rr >= 0 && cc >= 0 && rr < ROWS && cc < COLS && near[rr * COLS + cc] > -1e8f) {
						sum += near[rr * COLS + cc], count++;
					}
				}
				d = box(GRID_X + STEP_X * (float)c, GRID_Y + STEP_Y * (float)r, 0, SIDE, 0, SIDE, 0, SIDE, true);
				float sand = DUV * (GRID_Y + STEP_Y * (float)r - CY) / PY; /* (the cube's shadow is on it) */
				d = d < sand ? sand : d;
				if (count > 0 && fabsf(sum / count - d) > 30) {
					d = sum / count;
				}
			}
			shifts[r * COLS + c] = shift_of_depth(d);
		}
	}
}

static void whole_surface(void)
{
	StereoField f;
	memset(&f, 0, sizeof f);
	f.grid = shifts, f.cols = COLS, f.rows = ROWS, f.version = version;
	f.x0 = (float)(place.a * GRID_X + place.tx), f.y0 = (float)(place.d * GRID_Y + place.ty);
	f.stepX = (float)place.a * STEP_X, f.stepY = (float)place.d * STEP_Y;
	Stereo_field(&f);
}

/* the shift of the blocks at x, y of the clip */
static float shift_at(float x, float y)
{
	float c = (x - GRID_X) / STEP_X, r = (y - GRID_Y) / STEP_Y;
	c = c < 0 ? 0 : c > COLS - 1.01f ? COLS - 1.01f : c, r = r < 0 ? 0 : r > ROWS - 1.01f ? ROWS - 1.01f : r;
	int ci = (int)c, ri = (int)r;
	const float *p = shifts + ri * COLS + ci;
	c -= (float)ci, r -= (float)ri;
	return (p[0] + (p[1] - p[0]) * c) * (1 - r) + (p[COLS] + (p[COLS + 1] - p[COLS]) * c) * r;
}

/* at + perY * y of the clip, as a plane of the picture */
static void plane(float at, float perY)
{
	StereoField f;
	memset(&f, 0, sizeof f);
	f.perY = perY / (float)place.d;
	f.at = at - f.perY * (float)place.ty;
	Stereo_field(&f);
}

/* a face: depth at + x * perX + y * perY in the clip, as a shift of the picture */
static void face(float *out, float at, float perX, float perY)
{
	out[1] = -perX * SHIFT / (float)place.a, out[2] = -perY * SHIFT / (float)place.d;
	out[0] = shift_of_depth(at) - out[1] * (float)place.tx - out[2] * (float)place.ty;
}

/* the shape of a box of blocks: its top h, its left side v, its right side u */
static void box_surface(float u, float v, float h)
{
	const float q = DH / PH, s = DUV + DH * PY / PH; /* depth of a side: s * (u + v) - q * (y - CY) */
	StereoField f;
	memset(&f, 0, sizeof f);
	f.planes = 3;
	face(f.plane[0], (DUV * PH / PY + DH) * h - DUV / PY * CY, 0, DUV / PY);
	face(f.plane[1], s * (2 * v - CX / PX) + q * CY, s / PX, -q);
	face(f.plane[2], s * (2 * u + CX / PX) + q * CY, -s / PX, -q);
	Stereo_field(&f);
}

/* where a thing that stands upright touches the ground, in the clip; false: it lies on the blocks */
static bool foot(DisplayObject *c, float *x, float *y)
{
	float down;
	if (as3_is(c, &Timeline_150_class) || as3_is(c, &Timeline_159_class) || as3_is(c, &Timeline_221_class)) {
		down = 0; /* plants */
	} else if (as3_is(c, &Timeline_240_class) && MovieClip_get_currentFrame((MovieClip *)c) < 28) {
		down = 0; /* plants that fall over later, and then lie */
	} else if (as3_is(c, &Timeline_70_class) || as3_is(c, &Timeline_247_class) || as3_is(c, &Timeline_322_class)) {
		down = 10; /* people */
	} else if (as3_is(c, &__223_class)) {
		down = 52; /* the big tree */
	} else {
		return false;
	}
	*x = (float)c->x, *y = (float)c->y + down;
	return true;
}

static void Depth_begin(DisplayObjectContainer *all, const Matrix *m)
{
	Stereo_wanted = true;
	on = Stereo_maxShift > 0 && m->b == 0 && m->c == 0 && m->a > 0 && m->d > 0;
	place = *m;
	find_rows(all);
	if (on && (changed || version == 0)) {
		shape();
		version++;
		changed = false;
	}
}

static void Depth_child(DisplayObjectContainer *all, int32_t index)
{
	DisplayObject *c = DisplayObjectContainer_getChildAt(all, index);
	float x, y;
	int i, j, k;
	if (is_block(c) && block_at(c, &i, &j, &k)) {
		float h = high[i][j][k];
		box_surface((float)(i + 1), (float)(j + 1), (float)k + (h == FALL ? 1 : h));
	} else if (foot(c, &x, &y)) {
		float up = UPRIGHT * SHIFT;
		plane(shift_at(x, y) - up * y, up);
	} else {
		whole_surface();
	}
}

static void Depth_end(void)
{
	on = false;
	Stereo_field(NULL);
}

static bool Depth_on(const DisplayObjectContainer *clip)
{
	return on && as3_is((void *)clip, &all_60_class);
}

/* the pictures of the rows: a row keeps its picture while its first block is the same one, whatever comes and goes before it */
static void find_pictures(SwfClip *self)
{
	static int16_t chunkOf[SIDE][SIDE][SIDE]; /* 0: none */
	static uint8_t used[2048];
	static struct {
		const DisplayObject *thing;
		int16_t chunk;
	} things[256]; /* the pictures of things by themselves: a still one under a mask is else drawn in software every frame */
	static int thingCount;
	DisplayObjectContainer *all = (DisplayObjectContainer *)self->_target;
	int32_t made = (int32_t)self->_chunks->length;
	if (made == 0) {
		memset(chunkOf, 0, sizeof chunkOf);
		thingCount = 0;
	}
	memset(used, 0, sizeof used);
	for (int r = 0; r < rows; r++) {
		int16_t *at;
		if (row[r].k == 255) {
			const DisplayObject *thing = DisplayObjectContainer_getChildAt(all, row[r].from);
			int t = 0;
			while (t < thingCount && things[t].thing != thing) {
				t++;
			}
			if (t == (int)(sizeof things / sizeof things[0])) {
				continue;
			}
			if (t == thingCount) {
				things[thingCount++].thing = thing;
				things[t].chunk = 0;
			}
			at = &things[t].chunk;
		} else if (row[r].to - row[r].from < 2) {
			continue;
		} else {
			at = &chunkOf[row[r].i][row[r].j][row[r].k];
		}
		if (*at == 0 && made < (int32_t)sizeof used) {
			List_push(self->_chunks, any_obj(SwfChunk_new()));
			*at = (int16_t)++made;
		}
		row[r].chunk = (int16_t)(*at - 1);
		if (*at > 0) {
			used[*at - 1] = 1;
		}
	}
	for (int32_t k = 0; k < made; k++) {
		SwfChunk *c = (SwfChunk *)List_getObj(self->_chunks, k);
		if (!used[k] && c->picture != NULL) { /* no row now: its memory is free */
			BitmapData_dispose(c->picture);
			c->picture = NULL;
			c->seen = c->ready = false;
		}
	}
}

/* growcube_port.h Growcube_drawCube: SwfClip_draw with the cube's rows instead of runs of eight children */
static bool Depth_drawCube(SwfClip *self, BitmapData *target, Matrix *m, ColorTransform *ct, Number sx, Number sy)
{
	DisplayObjectContainer *all = (DisplayObjectContainer *)self->_target;
	if (!as3_is(all, &all_60_class) || rows == 0) {
		return false;
	}
	static int32_t given = -1;
	static uint32_t givenFor;
	uint32_t is = (uint32_t)rows * 4096 + (uint32_t)row[rows - 1].to;
	bool fresh = self->_chunks->length == 0;
	for (int r = 0; r < rows && !fresh; r++) {
		fresh = row[r].to - row[r].from > 1 && row[r].chunk < 0;
	}
	if (fresh || given != rows || givenFor != is) {
		find_pictures(self);
		given = rows, givenFor = is;
	}
	Matrix to;
	for (int k = 0; k < rows; k++) {
		const Row *r = &row[k];
		SwfChunk *chunk = r->chunk >= 0 ? (SwfChunk *)List_getObj(self->_chunks, r->chunk) : NULL;
		if (chunk == NULL || !SwfClip_picture(self, chunk, r->from, r->to, sx, sy, false)) { /* (false: never at half its size, the cube stays as sharp as it was) */
			DisplayObjectContainer_renderRange(all, target, m, ct, r->from, r->to); /* (each with Depth_child) */
			continue;
		}
		if (on && r->k == 255) {
			Depth_child(all, r->from);
		} else if (on) {
			box_surface((float)(r->i1 + 1), (float)(r->j1 + 1), (float)r->k + high[r->i][r->j][r->k]);
		}
		const Number px = sx * chunk->less, py = sy * chunk->less;
		to = (Matrix){m->a / px, m->b / px, m->c / py, m->d / py, m->a * chunk->ox + m->c * chunk->oy + m->tx, m->b * chunk->ox + m->d * chunk->oy + m->ty};
		BitmapData_draw(target, chunk->picture, &to, ct, DisplayObject_drawBlend((DisplayObject *)all), NULL, true);
	}
	return true;
}

#endif
