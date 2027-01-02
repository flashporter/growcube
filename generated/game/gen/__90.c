/* grow_cube_v2_fla/__90.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT __90_gvt = {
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
static const As3GcRef __90_gcRefs[] = {
	{(uint16_t)offsetof(__90, _dyn), 0},
	{(uint16_t)offsetof(__90, _listeners), 1},
	{(uint16_t)offsetof(__90, _dispatchTarget), 1},
	{(uint16_t)offsetof(__90, name), 0},
	{(uint16_t)offsetof(__90, _mask), 0},
	{(uint16_t)offsetof(__90, _maskOwner), 0},
	{(uint16_t)offsetof(__90, _parent), 0},
	{(uint16_t)offsetof(__90, loadedBy), 0},
	{(uint16_t)offsetof(__90, blendMode), 0},
	{(uint16_t)offsetof(__90, ownFilters), 0},
	{(uint16_t)offsetof(__90, scrollRect), 0},
	{(uint16_t)offsetof(__90, opaqueBackground), 1},
	{(uint16_t)offsetof(__90, accessibilityProperties), 1},
	{(uint16_t)offsetof(__90, scale9Grid), 0},
	{(uint16_t)offsetof(__90, _clipBd), 0},
	{(uint16_t)offsetof(__90, _filterBd), 0},
	{(uint16_t)offsetof(__90, _filterSrcBd), 0},
	{(uint16_t)offsetof(__90, _filterLocBd), 0},
	{(uint16_t)offsetof(__90, _cacheBd), 0},
	{(uint16_t)offsetof(__90, _ct), 0},
	{(uint16_t)offsetof(__90, nativeProjection), 1},
	{(uint16_t)offsetof(__90, _hitBox), 0},
	{(uint16_t)offsetof(__90, holder), 0},
	{(uint16_t)offsetof(__90, focusRect), 1},
	{(uint16_t)offsetof(__90, contextMenu), 1},
	{(uint16_t)offsetof(__90, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__90, _children), 0},
	{(uint16_t)offsetof(__90, _outline), 0},
	{(uint16_t)offsetof(__90, _still), 0},
	{(uint16_t)offsetof(__90, hitArea), 0},
	{(uint16_t)offsetof(__90, _soundTransform), 0},
	{(uint16_t)offsetof(__90, _graphics), 0},
	{(uint16_t)offsetof(__90, _dropTarget), 0},
	{(uint16_t)offsetof(__90, _swfShow), 1},
	{(uint16_t)offsetof(__90, _swfDraw), 1},
	{(uint16_t)offsetof(__90, _labelNames), 0},
	{(uint16_t)offsetof(__90, _labelFrames), 0},
	{(uint16_t)offsetof(__90, _labelNow), 0},
	{(uint16_t)offsetof(__90, _scripts), 1},
	{(uint16_t)offsetof(__90, _sceneNames), 0},
	{(uint16_t)offsetof(__90, _swfDrop), 1},
	{(uint16_t)offsetof(__90, _swfStream), 0},
	{(uint16_t)offsetof(__90, _scenes), 0},
	{(uint16_t)offsetof(__90, _sceneFrom), 0},
	{(uint16_t)offsetof(__90, p1), 0},
	{(uint16_t)offsetof(__90, MC_shoki), 1},
};
const As3Class __90_class = {
	"__90", &MovieClip_class, (void *(*)(void))__90_new,
	.gvt = &__90_gvt,
	.gcRefs = __90_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::__90",
};

__90 *__90_new(void)
{
	if (!__90_inited)
		__90_static_init();
	__90 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__90_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__90_ctor(self);
	return self;
}

void __90_ctor(__90 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__90_frame1), any_num(12), any_fn(self, (void *)__90_frame13), any_num(37), any_fn(self, (void *)__90_frame38), any_num(69), any_fn(self, (void *)__90_frame70), any_num(79), any_fn(self, (void *)__90_frame80), any_num(94), any_fn(self, (void *)__90_frame95), any_num(99), any_fn(self, (void *)__90_frame100)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __90_frame1(__90 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	return ANY_UNDEF;
}

Any __90_frame13(__90 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hone_rakka", any_num(1));
	return ANY_UNDEF;
}

Any __90_frame38(__90 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(self->p1), "p"), "gotoAndStop", 1, (Any[]){any_str("ushiro")});
	return ANY_UNDEF;
}

Any __90_frame70(__90 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(self->p1), "p"), "gotoAndStop", 1, (Any[]){any_str("mae")});
	return ANY_UNDEF;
}

Any __90_frame80(__90 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, any_obj(self->p1), "p"), "gotoAndStop", 1, (Any[]){any_str("ushiro")});
	return ANY_UNDEF;
}

Any __90_frame95(__90 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	dyn_set_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "ikikaeri", any_num(1));
	dyn_callv_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "play", 0, NULL);
	if (any_eq(dyn_get_site(&_dx12, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hone"), any_num(1))) {
		MovieClip_gotoAndPlay((MovieClip *)self->p1, any_str("niku"), NULL);
	} else if (any_eq(dyn_get_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hone"), any_num(2))) {
		MovieClip_gotoAndPlay((MovieClip *)self->p1, any_str("kame"), NULL);
	} else {
		MovieClip_gotoAndPlay((MovieClip *)self->p1, any_str("kaiju"), NULL);
	}
	return ANY_UNDEF;
}

Any __90_frame100(__90 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self->p1, any_str("gaikotsu_go"), NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __90_inited;
void __90_static_init(void)
{
	if (__90_inited)
		return;
	__90_inited = true;
	MovieClip_static_init();
}
