/* grow_cube_v2_fla/Timeline_323.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT Timeline_323_gvt = {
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
static const As3GcRef Timeline_323_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_323, _dyn), 0},
	{(uint16_t)offsetof(Timeline_323, _listeners), 1},
	{(uint16_t)offsetof(Timeline_323, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_323, name), 0},
	{(uint16_t)offsetof(Timeline_323, _mask), 0},
	{(uint16_t)offsetof(Timeline_323, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_323, _parent), 0},
	{(uint16_t)offsetof(Timeline_323, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_323, blendMode), 0},
	{(uint16_t)offsetof(Timeline_323, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_323, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_323, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_323, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_323, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_323, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_323, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_323, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_323, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_323, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_323, _ct), 0},
	{(uint16_t)offsetof(Timeline_323, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_323, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_323, holder), 0},
	{(uint16_t)offsetof(Timeline_323, focusRect), 1},
	{(uint16_t)offsetof(Timeline_323, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_323, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_323, _children), 0},
	{(uint16_t)offsetof(Timeline_323, _outline), 0},
	{(uint16_t)offsetof(Timeline_323, _still), 0},
	{(uint16_t)offsetof(Timeline_323, hitArea), 0},
	{(uint16_t)offsetof(Timeline_323, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_323, _graphics), 0},
	{(uint16_t)offsetof(Timeline_323, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_323, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_323, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_323, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_323, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_323, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_323, _scripts), 1},
	{(uint16_t)offsetof(Timeline_323, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_323, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_323, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_323, _scenes), 0},
	{(uint16_t)offsetof(Timeline_323, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_323, m23), 0},
	{(uint16_t)offsetof(Timeline_323, shoki), 1},
	{(uint16_t)offsetof(Timeline_323, okiro), 1},
};
const As3Class Timeline_323_class = {
	"Timeline_323", &MovieClip_class, (void *(*)(void))Timeline_323_new,
	.gvt = &Timeline_323_gvt,
	.gcRefs = Timeline_323_gcRefs,
	.gcRefCount = 47,
	.qualified = "grow_cube_v2_fla::Timeline_323",
};

Timeline_323 *Timeline_323_new(void)
{
	if (!Timeline_323_inited)
		Timeline_323_static_init();
	Timeline_323 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_323_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_323_ctor(self);
	return self;
}

void Timeline_323_ctor(Timeline_323 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_323_frame1), any_num(43), any_fn(self, (void *)Timeline_323_frame44), any_num(49), any_fn(self, (void *)Timeline_323_frame50), any_num(55), any_fn(self, (void *)Timeline_323_frame56), any_num(61), any_fn(self, (void *)Timeline_323_frame62), any_num(66), any_fn(self, (void *)Timeline_323_frame67), any_num(71), any_fn(self, (void *)Timeline_323_frame72), any_num(72), any_fn(self, (void *)Timeline_323_frame73)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_323_frame1(Timeline_323 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		AS3_STORE_WB_ANY(self->shoki, any_num(1));
		AS3_STORE_WB_ANY(self->okiro, any_num(0));
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("on"), NULL);
	}
	return ANY_UNDEF;
}

Any Timeline_323_frame44(Timeline_323 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(self->okiro, any_num(1))) {
			any_eq(self->okiro, any_num(0));
			MovieClip_stop((MovieClip *)self);
			MovieClip_gotoAndPlay((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), any_str("okiru"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_323_frame50(Timeline_323 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(self->okiro, any_num(1))) {
			any_eq(self->okiro, any_num(0));
			MovieClip_stop((MovieClip *)self);
			MovieClip_gotoAndPlay((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), any_str("okiru"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_323_frame56(Timeline_323 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(self->okiro, any_num(1))) {
			any_eq(self->okiro, any_num(0));
			MovieClip_stop((MovieClip *)self);
			MovieClip_gotoAndPlay((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), any_str("okiru"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_323_frame62(Timeline_323 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(self->okiro, any_num(1))) {
			any_eq(self->okiro, any_num(0));
			MovieClip_stop((MovieClip *)self);
			MovieClip_gotoAndPlay((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), any_str("okiru"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_323_frame67(Timeline_323 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(self->okiro, any_num(1))) {
			any_eq(self->okiro, any_num(0));
			MovieClip_stop((MovieClip *)self);
			MovieClip_gotoAndPlay((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), any_str("okiru"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_323_frame72(Timeline_323 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(self->okiro, any_num(1))) {
			any_eq(self->okiro, any_num(0));
			MovieClip_stop((MovieClip *)self);
			MovieClip_gotoAndPlay((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), any_str("okiru"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_323_frame73(Timeline_323 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(self->shoki, any_num(1))) {
			AS3_STORE_WB_ANY(self->shoki, any_num(0));
			dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "end", 0, NULL);
			dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "prevFrame", 0, NULL);
		}
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("on"), NULL);
	}
	return ANY_UNDEF;
}

bool Timeline_323_inited;
void Timeline_323_static_init(void)
{
	if (Timeline_323_inited)
		return;
	Timeline_323_inited = true;
	MovieClip_static_init();
}
