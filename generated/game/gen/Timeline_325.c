/* grow_cube_v2_fla/Timeline_325.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */

static const GameVT Timeline_325_gvt = {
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
static const As3GcRef Timeline_325_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_325, _dyn), 0},
	{(uint16_t)offsetof(Timeline_325, _listeners), 1},
	{(uint16_t)offsetof(Timeline_325, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_325, name), 0},
	{(uint16_t)offsetof(Timeline_325, _mask), 0},
	{(uint16_t)offsetof(Timeline_325, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_325, _parent), 0},
	{(uint16_t)offsetof(Timeline_325, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_325, blendMode), 0},
	{(uint16_t)offsetof(Timeline_325, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_325, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_325, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_325, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_325, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_325, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_325, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_325, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_325, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_325, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_325, _ct), 0},
	{(uint16_t)offsetof(Timeline_325, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_325, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_325, holder), 0},
	{(uint16_t)offsetof(Timeline_325, focusRect), 1},
	{(uint16_t)offsetof(Timeline_325, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_325, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_325, _children), 0},
	{(uint16_t)offsetof(Timeline_325, _outline), 0},
	{(uint16_t)offsetof(Timeline_325, _still), 0},
	{(uint16_t)offsetof(Timeline_325, hitArea), 0},
	{(uint16_t)offsetof(Timeline_325, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_325, _graphics), 0},
	{(uint16_t)offsetof(Timeline_325, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_325, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_325, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_325, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_325, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_325, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_325, _scripts), 1},
	{(uint16_t)offsetof(Timeline_325, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_325, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_325, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_325, _scenes), 0},
	{(uint16_t)offsetof(Timeline_325, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_325, m24), 0},
	{(uint16_t)offsetof(Timeline_325, ttt), 0},
	{(uint16_t)offsetof(Timeline_325, shoki), 1},
	{(uint16_t)offsetof(Timeline_325, chuushi), 1},
};
const As3Class Timeline_325_class = {
	"Timeline_325", &MovieClip_class, (void *(*)(void))Timeline_325_new,
	.gvt = &Timeline_325_gvt,
	.gcRefs = Timeline_325_gcRefs,
	.gcRefCount = 48,
	.qualified = "grow_cube_v2_fla::Timeline_325",
};

Timeline_325 *Timeline_325_new(void)
{
	if (!Timeline_325_inited)
		Timeline_325_static_init();
	Timeline_325 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_325_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_325_ctor(self);
	return self;
}

void Timeline_325_ctor(Timeline_325 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_325_frame1), any_num(36), any_fn(self, (void *)Timeline_325_frame37), any_num(52), any_fn(self, (void *)Timeline_325_frame53), any_num(65), any_fn(self, (void *)Timeline_325_frame66), any_num(76), any_fn(self, (void *)Timeline_325_frame77), any_num(86), any_fn(self, (void *)Timeline_325_frame87), any_num(100), any_fn(self, (void *)Timeline_325_frame101), any_num(153), any_fn(self, (void *)Timeline_325_frame154)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_325_chuushi_F(Timeline_325 *self)
{
	AS3_SELF(self);
	if (any_eq(self->chuushi, any_num(1))) {
		AS3_STORE_WB_ANY(self->chuushi, any_num(0));
		dyn_set_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "catch_chu", any_num(0));
		dyn_callv_site(&_dx3, NULL, dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "h1"), "gotoAndStop", 1, (Any[]){any_str("catch_stay")});
		MovieClip_prevFrame((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
	}
	return ANY_UNDEF;
}

Any Timeline_325_frame1(Timeline_325 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
		AS3_STORE_WB_ANY(self->shoki, any_num(1));
		AS3_STORE_WB_ANY(self->chuushi, any_num(0));
	}
	return ANY_UNDEF;
}

Any Timeline_325_frame37(Timeline_325 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_set_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "o2"), "visible", any_bool(false));
	}
	return ANY_UNDEF;
}

Any Timeline_325_frame53(Timeline_325 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(self->chuushi, any_num(1))) {
			Timeline_325_chuushi_F((Timeline_325 *)self);
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("oku"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_325_frame66(Timeline_325 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
		dyn_callv_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "h1"), "gotoAndPlay", 1, (Any[]){any_str("ore_no_turn")});
	}
	return ANY_UNDEF;
}

Any Timeline_325_frame77(Timeline_325 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(self->shoki, any_num(1))) {
			AS3_STORE_WB_ANY(self->shoki, any_num(0));
			dyn_callv_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "end", 0, NULL);
			MovieClip_prevFrame((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
		}
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("nageru"), NULL);
	}
	return ANY_UNDEF;
}

Any Timeline_325_frame87(Timeline_325 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_set_site(&_dx10, NULL, dyn_get_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "o2"), "visible", any_bool(true));
	}
	return ANY_UNDEF;
}

Any Timeline_325_frame101(Timeline_325 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

Any Timeline_325_frame154(Timeline_325 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(dyn_get_site(&_dx11, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mochiageru"), any_num(1)) && any_eq(dyn_get_site(&_dx12, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m5"), any_num(1))) {
			dyn_callv_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, dyn_get_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t7"), "paip02"), "gotoAndPlay", 1, (Any[]){any_str("hobbit_paip_in1")});
		} else {
			dyn_callv_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, dyn_get_site(&_dx18, NULL, dyn_get_site(&_dx17, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t7"), "paip02"), "gotoAndPlay", 1, (Any[]){any_str("hobbit_paip_in2")});
		}
	}
	return ANY_UNDEF;
}

bool Timeline_325_inited;
void Timeline_325_static_init(void)
{
	if (Timeline_325_inited)
		return;
	Timeline_325_inited = true;
	MovieClip_static_init();
}
