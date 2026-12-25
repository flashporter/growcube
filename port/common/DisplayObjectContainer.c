/* GROW CUBE: what the lower screen shows is not drawn on the upper one (PortHooks.c), and the cube has depth (depth_of_cube.h) */
#include "growcube_port.h"
#include "depth_of_cube.h"

MainTimeline *Growcube_root;
bool Growcube_below;
GrowcubeDraw Growcube_drawCube = Depth_drawCube;

/* the buttons, the footer, and the frame round the stage (a page shows nothing outside the stage: here the world goes on) */
static bool not_above(const MainTimeline *root, DisplayObject *c)
{
	return c == (DisplayObject *)root->panel || c == (DisplayObject *)root->footer ||
		(as3_is(c, &SwfShape_class) && DisplayObject_get_width(c) > 1000);
}

/* as2c-base: 70f9a2643b66 */
void DisplayObjectContainer_renderRange(DisplayObjectContainer *self, BitmapData *target, Matrix *m, ColorTransform *ct, int32_t from, int32_t to)
{
	int32_t depth = 0;
	Matrix *cm = NULL;
	ColorTransform *cct = NULL;
	int32_t i = 0;
	DisplayObject *c = NULL;
	Matrix *nm = NULL;
	ColorTransform *nct = NULL;
	AS3_SELF(self);
	if ((from >= to) || ((int64_t)from >= (int64_t)(List_length(AS3_NN(As3List *, self->_children))))) {
		return;
	}
	bool isRoot = !Growcube_below && as3_is(self, &MainTimeline_class);
	if (isRoot) {
		Growcube_root = (MainTimeline *)self;
	}
	bool deep = !Growcube_below && Depth_on(self);
	depth = DisplayObject__rDepth;
	cm = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_renderScratchM(depth));
	cct = ((DisplayObject_inited ? (void)0 : DisplayObject_static_init()), DisplayObject_renderScratchCT(depth));
	DisplayObject__rDepth = (int32_t)(uint32_t)(((int64_t)depth + 1));
	for (i = from; (i < to) && ((int64_t)i < (int64_t)(List_length(AS3_NN(As3List *, self->_children)))); i++) {
		c = AS3_ITEM_TO(DisplayObject *, List_get(self->_children, i), List_getObj(self->_children, i), &DisplayObject_class);
		if ((!DisplayObject_asMask && (!AS3_NN(DisplayObject *, c)->visible || DisplayObject_get_alpha(c) <= 0)) || DisplayObject_isMaskObject(c)) {
			continue;
		}
		if (isRoot && not_above((MainTimeline *)self, c)) {
			continue;
		}
		/* an object that is another's mask is not drawn itself (Flash) */
		nm = DisplayObject_matrixInTo((DisplayObject *)c, m, cm);
		nct = DisplayObject_asMask ? NULL : DisplayObject_childCTTo(c, ct, cct);
		bool cube = isRoot && as3_is(c, &all_60_class);
		if (cube) {
			Depth_begin((DisplayObjectContainer *)c, nm);
		}
		if (deep) {
			Depth_child(self, i);
		}
		bool own = !(isnan((Number)(AS3_NN(DisplayObject *, c)->stereoDepth)));
		int32_t was = (own ? NativePicture_stereoEnter((Number)(AS3_NN(DisplayObject *, c)->stereoDepth)) : 0);
		if ((AS3_NN(DisplayObject *, c)->scrollRect != NULL) || (DisplayObject_get_mask(c) != NULL)) {
			DisplayObject_renderClipped((DisplayObject *)c, target, nm, nct);
		} else if (List_length(AS3_NN(As3List *, AS3_NN(DisplayObject *, c)->ownFilters)) > 0) {
			DisplayObject_renderFiltered((DisplayObject *)c, target, nm, nct);
		} else if (as3_streq(AS3_NN(DisplayObject *, c)->blendMode, "normal") || !DisplayObject_renderBlended(c, target, nm, nct)) {
			V_DisplayObject_renderTree(c, target, nm, nct);
		}
		if (own) {
			NativePicture_stereoLeave(was);
		}
		if (cube) {
			Depth_end();
		}
	}
	DisplayObject__rDepth = depth;
}
