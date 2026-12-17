/* GROW CUBE on two screens. The upper one shows the cube alone, as wide as the screen; the lower one has the game's own
   buttons, larger: the ten things of the two side columns and what the game's footer can do here (again, fast, sound).
   ADAPTATION: Flash has one screen. */
#include "platform/flash/port_hooks.h"
#include "growcube_port.h"

/* what the upper screen shows of the game's world: the cube in the middle, 5/9 of its size (400 x 240) */
static const Number VIEW_X = 275 - 360, VIEW_Y = 0, VIEW_W = 720, VIEW_H = 432;

/* the footer's three buttons on the lower screen; the third is the sound */
enum { FOOTER_Y = 160, FOOTER_W = 106, FOOTER_SOUND_X = 1 + 2 * FOOTER_W, FOOTER_TOP = 430 /* on the stage */ };

static MainTimeline *document(void)
{
	return Growcube_root;
}

/* one child of one of the game's clips, so that its place (atX, atY in the stage) comes to x, y of the lower screen */
static void child_at(BitmapData *dst, MovieClip *clip, int index, Number atX, Number atY, Number x, Number y, Number scale)
{
	static Matrix whole, inClip;
	whole = (Matrix){scale, 0, 0, scale, x - atX * scale, y - atY * scale};
	DisplayObjectContainer_renderRange((DisplayObjectContainer *)clip, dst, DisplayObject_matrixInTo((DisplayObject *)clip, &whole, &inClip), NULL,
		index, index + 1);
}

/* the ten things: the left column is the upper row, the right column the lower one */
static void things(BitmapData *dst, MovieClip *panel)
{
	enum { CELL = 64, BOX = 62, LEFT = 32, TOP = 43, ROW = 74 };
	const Number size = 78; /* a button's on the stage */
	for (int i = 0; i < DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)panel); i++) {
		DisplayObject *b = DisplayObjectContainer_getChildAt((DisplayObjectContainer *)panel, i);
		if (!as3_is(b, &Timeline_39_class)) {
			continue;
		}
		Number atX = panel->x + b->x * panel->scaleX, atY = panel->y + b->y * panel->scaleY;
		int column = (int)floor((atY - 46) / 84 + 0.5);
		int x = LEFT + column * CELL, y = TOP + (atX > 275 ? ROW : 0);
		child_at(dst, panel, i, atX, atY, x, y, BOX / size);
		PortHooks_touchStage(x - BOX / 2, y - BOX / 2, BOX, BOX, atX - size / 2, atY - size / 2, size, size);
	}
}

/* the sound button's menu (music, effects) while it is open: it stands over the button, before the things, as in the game.
   Its touch is asked for before theirs. Called before things() */
static void sound_menu(MovieClip *bar)
{
	for (int i = 0; i < DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)bar); i++) {
		DisplayObject *b = DisplayObjectContainer_getChildAt((DisplayObjectContainer *)bar, i);
		if (!as3_is(b, &Timeline_30_class) || ((Timeline_30 *)b)->bgm_se == NULL) {
			continue;
		}
		const Rectangle *r = DisplayObject_getBounds((DisplayObject *)((Timeline_30 *)b)->bgm_se, (DisplayObject *)document());
		Number dx = FOOTER_SOUND_X - (bar->x + b->x - FOOTER_W / 2.0), dy = FOOTER_Y - FOOTER_TOP;
		int x = (int)(r->x + dx), y = (int)fmax(0, r->y + dy), x1 = (int)fmin(320, r->x + r->width + dx), y1 = FOOTER_Y;
		PortHooks_touchStage(x, y, x1 - x, y1 - y, x - dx, y - dy, x1 - x, y1 - y);
	}
}

/* the footer's buttons that do something on this console (the other two open web pages), a third of the screen each */
static void footer(BitmapData *dst, MovieClip *bar)
{
	enum { Y = FOOTER_Y, W = FOOTER_W, H = 80 };
	PortHooks_rect(dst, 0, Y, 320, H, 0xFFB2B2B2u);
	int place = 0;
	for (int i = 0; i < DisplayObjectContainer_get_numChildren((DisplayObjectContainer *)bar); i++) {
		DisplayObject *b = DisplayObjectContainer_getChildAt((DisplayObjectContainer *)bar, i);
		if (!as3_is(b, &Timeline_12_class) && !as3_is(b, &Timeline_17_class) && !as3_is(b, &Timeline_30_class)) {
			continue;
		}
		Number left = bar->x + b->x - W / 2.0, top = FOOTER_TOP;
		int x = 1 + place++ * W;
		child_at(dst, bar, i, left, top, x, Y, 1);
		PortHooks_touchStage(x, Y, W, H, left, top, W, H);
	}
}

/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	PortHooks_view(VIEW_X, VIEW_Y, VIEW_W, VIEW_H);
	MainTimeline *root = document();
	PortHooks_rect(dst, 0, 0, 320, 240, 0xFF66CCFFu);
	if (root == NULL) {
		return true;
	}
	Growcube_below = true;
	/* the game's sky and sand, its horizon between the two rows */
	child_at(dst, (MovieClip *)root, 0, 275, 234, 160, 80, 1);
	if (root->footer != NULL) {
		sound_menu(root->footer);
	}
	if (root->panel != NULL) {
		things(dst, root->panel);
	}
	if (root->footer != NULL) {
		footer(dst, root->footer);
	}
	Growcube_below = false;
	return true;
}
