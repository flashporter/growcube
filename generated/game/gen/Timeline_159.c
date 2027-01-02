/* grow_cube_v2_fla/Timeline_159.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */

static const GameVT Timeline_159_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Timeline_159_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_159, _dyn), 0},
	{(uint16_t)offsetof(Timeline_159, _listeners), 1},
	{(uint16_t)offsetof(Timeline_159, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_159, name), 0},
	{(uint16_t)offsetof(Timeline_159, _mask), 0},
	{(uint16_t)offsetof(Timeline_159, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_159, _parent), 0},
	{(uint16_t)offsetof(Timeline_159, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_159, blendMode), 0},
	{(uint16_t)offsetof(Timeline_159, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_159, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_159, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_159, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_159, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_159, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_159, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_159, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_159, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_159, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_159, _ct), 0},
	{(uint16_t)offsetof(Timeline_159, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_159, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_159, holder), 0},
	{(uint16_t)offsetof(Timeline_159, focusRect), 1},
	{(uint16_t)offsetof(Timeline_159, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_159, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_159, _children), 0},
	{(uint16_t)offsetof(Timeline_159, _outline), 0},
	{(uint16_t)offsetof(Timeline_159, _still), 0},
	{(uint16_t)offsetof(Timeline_159, hitArea), 0},
	{(uint16_t)offsetof(Timeline_159, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_159, _graphics), 0},
	{(uint16_t)offsetof(Timeline_159, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_159, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_159, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_159, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_159, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_159, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_159, _scripts), 1},
	{(uint16_t)offsetof(Timeline_159, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_159, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_159, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_159, _scenes), 0},
	{(uint16_t)offsetof(Timeline_159, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_159, kubi), 0},
	{(uint16_t)offsetof(Timeline_159, ball1), 0},
	{(uint16_t)offsetof(Timeline_159, mi), 0},
	{(uint16_t)offsetof(Timeline_159, ball2), 0},
	{(uint16_t)offsetof(Timeline_159, ball3), 0},
	{(uint16_t)offsetof(Timeline_159, paip01), 0},
	{(uint16_t)offsetof(Timeline_159, kubi_ball), 0},
	{(uint16_t)offsetof(Timeline_159, kubi_nashi), 0},
	{(uint16_t)offsetof(Timeline_159, paip02), 0},
	{(uint16_t)offsetof(Timeline_159, paip03), 0},
	{(uint16_t)offsetof(Timeline_159, ttt), 0},
	{(uint16_t)offsetof(Timeline_159, MC_shoki), 1},
};
const As3Class Timeline_159_class = {
	"Timeline_159", &MovieClip_class, (void *(*)(void))Timeline_159_new,
	.gvt = &Timeline_159_gvt,
	.gcRefs = Timeline_159_gcRefs,
	.gcRefCount = 56,
	.qualified = "grow_cube_v2_fla::Timeline_159",
};

Timeline_159 *Timeline_159_new(void)
{
	if (!Timeline_159_inited)
		Timeline_159_static_init();
	Timeline_159 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_159_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_159_ctor(self);
	return self;
}

void Timeline_159_ctor(Timeline_159 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_159_frame1), any_num(7), any_fn(self, (void *)Timeline_159_frame8), any_num(14), any_fn(self, (void *)Timeline_159_frame15), any_num(20), any_fn(self, (void *)Timeline_159_frame21), any_num(27), any_fn(self, (void *)Timeline_159_frame28), any_num(33), any_fn(self, (void *)Timeline_159_frame34), any_num(46), any_fn(self, (void *)Timeline_159_frame47), any_num(51), any_fn(self, (void *)Timeline_159_frame52), any_num(53), any_fn(self, (void *)Timeline_159_frame54), any_num(58), any_fn(self, (void *)Timeline_159_frame59), any_num(64), any_fn(self, (void *)Timeline_159_frame65), any_num(89), any_fn(self, (void *)Timeline_159_frame90), any_num(90), any_fn(self, (void *)Timeline_159_frame91), any_num(100), any_fn(self, (void *)Timeline_159_frame101)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_159_frame1(Timeline_159 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_159_frame8(Timeline_159 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_159_frame15(Timeline_159 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_159_frame21(Timeline_159 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_159_frame28(Timeline_159 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
		dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "tane", any_num(4));
	}
	return ANY_UNDEF;
}

Any Timeline_159_frame34(Timeline_159 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_159_frame47(Timeline_159 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_159_frame52(Timeline_159 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_159_frame54(Timeline_159 *self)
{
	AS3_SELF(self);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_159_frame59(Timeline_159 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (as3_streq(self->name, "t7")) {
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball2)->visible, offsetof(MovieClip, visible), false);
		} else if (as3_streq(self->name, "t4")) {
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball1)->visible, offsetof(MovieClip, visible), false);
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball2)->visible, offsetof(MovieClip, visible), false);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_159_frame65(Timeline_159 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (as3_streq(self->name, "t7")) {
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball1)->visible, offsetof(MovieClip, visible), false);
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball2)->visible, offsetof(MovieClip, visible), false);
		} else if (as3_streq(self->name, "t4")) {
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball2)->visible, offsetof(MovieClip, visible), true);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_159_frame90(Timeline_159 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (as3_streq(self->name, "t7")) {
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball1)->visible, offsetof(MovieClip, visible), false);
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball3)->visible, offsetof(MovieClip, visible), false);
		} else if (as3_streq(self->name, "t4")) {
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball3)->visible, offsetof(MovieClip, visible), true);
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball1)->visible, offsetof(MovieClip, visible), false);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_159_frame91(Timeline_159 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (as3_streq(self->name, "t7")) {
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball1)->visible, offsetof(MovieClip, visible), false);
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball3)->visible, offsetof(MovieClip, visible), false);
		} else if (as3_streq(self->name, "t4")) {
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball3)->visible, offsetof(MovieClip, visible), true);
			as3_shown_bool(&AS3_NN(MovieClip *, self->ball1)->visible, offsetof(MovieClip, visible), false);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_159_frame101(Timeline_159 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
		if (as3_streq(any_to_str(dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mode_i")), "tsuujou")) {
			if (as3_streq(self->name, "t7")) {
				dyn_callv_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "paip4_5"), "paip4"), "ball1"), "gotoAndPlay", 1, (Any[]){any_str("on")});
				dyn_callv_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, dyn_get_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "paip4_5"), "paip4"), "ball2"), "gotoAndPlay", 1, (Any[]){any_str("on")});
			}
		}
	}
	return ANY_UNDEF;
}

bool Timeline_159_inited;
void Timeline_159_static_init(void)
{
	if (Timeline_159_inited)
		return;
	Timeline_159_inited = true;
	MovieClip_static_init();
}
