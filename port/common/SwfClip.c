/* GROW CUBE: the cube is drawn in rows of blocks (depth_of_cube.h) */
#include "growcube_port.h"

/* MovieClip.renderTree: true when the clip has drawn its children (some as pictures) */
/* as2c-base: b216f9e51a4b */
bool SwfClip_draw(SwfClip *self, BitmapData *target, Matrix *m, ColorTransform *ct)
{
	int32_t n = 0;
	Number sx = NAN;
	Number sy = NAN;
	int32_t count = 0;
	int32_t k = 0;
	const char *above = NULL;
	Matrix *mx = NULL;
	SwfChunk *chunk = NULL;
	int32_t from = 0;
	int32_t to = 0;
	const BitmapData *_t1;
	const Matrix *_t2;
	const ColorTransform *_t3;
	const char *_t4;
	AS3_SELF(self);
	n = DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)self->_target);
	if ((self->_baking || (n < SwfClip_BAKE_MIN)) || DisplayObject_bakeOff) {
		return false;
	}
	sx = Math_sqrt(((m->a * m->a) + (m->b * m->b)));
	sy = Math_sqrt(((m->c * m->c) + (m->d * m->d)));
	if (((((sx < 0.05) || (sy < 0.05)) || (sx > 4)) || (sy > 4)) || V_DisplayObject_pixelContent(self->_target)) {
		return false;
	}
	count = AS3_INT(((Number)(((int64_t)((int64_t)n + SwfClip_CHUNK) - 1)) / SwfClip_CHUNK));
	if (((self->_chunks == NULL) || (Math_abs((((Number)sx / self->_seenSx) - 1)) > 0.02)) || (Math_abs((((Number)sy / self->_seenSy) - 1)) > 0.02)) {
		/* another scale: every picture is made again */
		AS3_STORE_FIELD(As3List *, self, self->_chunks, List_new());
		self->_seenSx = sx;
		self->_seenSy = sy;
	}
	if (Growcube_drawCube(self, target, m, ct, sx, sy)) {
		return true;
	}
	/* More or fewer children (the game adds and takes people and effects at the end): the runs keep what they are, */
	/* a run whose children are other ones has another key and is made again by itself */
	while ((int64_t)(List_length(AS3_NN(As3List *, self->_chunks))) < (int64_t)count) {
		List_push(AS3_NN(As3List *, self->_chunks), any_obj(SwfChunk_new()));
	}
	while ((int64_t)(List_length(AS3_NN(As3List *, self->_chunks))) > (int64_t)count) {
		List_pop(AS3_NN(As3List *, self->_chunks));
	}
	DisplayObject_keepsLayers((DisplayObject *)self->_target);
	above = DisplayObject_blendFromAbove;
	if ((!as3_streq(AS3_NN(Sprite *, self->_target)->blendMode, "normal") && !as3_streq(AS3_NN(Sprite *, self->_target)->blendMode, "layer")) && ((void *)DisplayObject_blendDone != (void *)self->_target)) {
		DisplayObject_blendFromAbove = AS3_NN(Sprite *, self->_target)->blendMode;
	}
	mx = (*((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), &DisplayObject__scratchMx));
	for (k = 0; k < count; k++) {
		chunk = AS3_ITEM_TO(SwfChunk *, List_get(self->_chunks, k), List_getObj(self->_chunks, k), &SwfChunk_class);
		from = AS3_INT(((Number)k * SwfClip_CHUNK));
		to = AS3_INT(Math_min(n, (Number)(((int64_t)from + SwfClip_CHUNK))));
		if (!(SwfClip_picture((SwfClip *)self, chunk, from, to, sx, sy, (target == DisplayObject_layerTarget)))) {
			DisplayObjectContainer_renderRange((DisplayObjectContainer *)self->_target, target, m, ct, from, to);
			continue;
		}
		/* the picture, at the clip's place: its pixels are sx, sy to a unit of the clip's space */
		mx->a = ((Number)m->a / ((sx * AS3_NN(SwfChunk *, chunk)->less)));
		mx->b = ((Number)m->b / ((sx * AS3_NN(SwfChunk *, chunk)->less)));
		mx->c = ((Number)m->c / ((sy * AS3_NN(SwfChunk *, chunk)->less)));
		mx->d = ((Number)m->d / ((sy * AS3_NN(SwfChunk *, chunk)->less)));
		mx->tx = (((m->a * AS3_NN(SwfChunk *, chunk)->ox) + (m->c * AS3_NN(SwfChunk *, chunk)->oy)) + m->tx);
		mx->ty = (((m->b * AS3_NN(SwfChunk *, chunk)->ox) + (m->d * AS3_NN(SwfChunk *, chunk)->oy)) + m->ty);
		_t1 = (const BitmapData *)AS3_NN(SwfChunk *, chunk)->picture, _t2 = (const Matrix *)mx, _t3 = (const ColorTransform *)ct, _t4 = DisplayObject_drawBlend((DisplayObject *)self->_target), BitmapData_draw((BitmapData *)target, _t1, _t2, _t3, _t4, NULL, true);
	}
	DisplayObject_blendFromAbove = above;
	return true;
	return false;
}
