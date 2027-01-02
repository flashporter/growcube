/* grow_cube_v2_fla/__255.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT __255_gvt = {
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
static const As3GcRef __255_gcRefs[] = {
	{(uint16_t)offsetof(__255, _dyn), 0},
	{(uint16_t)offsetof(__255, _listeners), 1},
	{(uint16_t)offsetof(__255, _dispatchTarget), 1},
	{(uint16_t)offsetof(__255, name), 0},
	{(uint16_t)offsetof(__255, _mask), 0},
	{(uint16_t)offsetof(__255, _maskOwner), 0},
	{(uint16_t)offsetof(__255, _parent), 0},
	{(uint16_t)offsetof(__255, loadedBy), 0},
	{(uint16_t)offsetof(__255, blendMode), 0},
	{(uint16_t)offsetof(__255, ownFilters), 0},
	{(uint16_t)offsetof(__255, scrollRect), 0},
	{(uint16_t)offsetof(__255, opaqueBackground), 1},
	{(uint16_t)offsetof(__255, accessibilityProperties), 1},
	{(uint16_t)offsetof(__255, scale9Grid), 0},
	{(uint16_t)offsetof(__255, _clipBd), 0},
	{(uint16_t)offsetof(__255, _filterBd), 0},
	{(uint16_t)offsetof(__255, _filterSrcBd), 0},
	{(uint16_t)offsetof(__255, _filterLocBd), 0},
	{(uint16_t)offsetof(__255, _cacheBd), 0},
	{(uint16_t)offsetof(__255, _ct), 0},
	{(uint16_t)offsetof(__255, nativeProjection), 1},
	{(uint16_t)offsetof(__255, _hitBox), 0},
	{(uint16_t)offsetof(__255, holder), 0},
	{(uint16_t)offsetof(__255, focusRect), 1},
	{(uint16_t)offsetof(__255, contextMenu), 1},
	{(uint16_t)offsetof(__255, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__255, _children), 0},
	{(uint16_t)offsetof(__255, _outline), 0},
	{(uint16_t)offsetof(__255, _still), 0},
	{(uint16_t)offsetof(__255, hitArea), 0},
	{(uint16_t)offsetof(__255, _soundTransform), 0},
	{(uint16_t)offsetof(__255, _graphics), 0},
	{(uint16_t)offsetof(__255, _dropTarget), 0},
	{(uint16_t)offsetof(__255, _swfShow), 1},
	{(uint16_t)offsetof(__255, _swfDraw), 1},
	{(uint16_t)offsetof(__255, _labelNames), 0},
	{(uint16_t)offsetof(__255, _labelFrames), 0},
	{(uint16_t)offsetof(__255, _labelNow), 0},
	{(uint16_t)offsetof(__255, _scripts), 1},
	{(uint16_t)offsetof(__255, _sceneNames), 0},
	{(uint16_t)offsetof(__255, _swfDrop), 1},
	{(uint16_t)offsetof(__255, _swfStream), 0},
	{(uint16_t)offsetof(__255, _scenes), 0},
	{(uint16_t)offsetof(__255, _sceneFrom), 0},
	{(uint16_t)offsetof(__255, balll), 0},
	{(uint16_t)offsetof(__255, m7), 0},
	{(uint16_t)offsetof(__255, MC_shoki), 1},
	{(uint16_t)offsetof(__255, b_frame), 1},
};
const As3Class __255_class = {
	"__255", &MovieClip_class, (void *(*)(void))__255_new,
	.gvt = &__255_gvt,
	.gcRefs = __255_gcRefs,
	.gcRefCount = 48,
	.qualified = "grow_cube_v2_fla::__255",
};

__255 *__255_new(void)
{
	if (!__255_inited)
		__255_static_init();
	__255 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__255_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__255_ctor(self);
	return self;
}

void __255_ctor(__255 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__255_frame1), any_num(1), any_fn(self, (void *)__255_frame2), any_num(7), any_fn(self, (void *)__255_frame8), any_num(9), any_fn(self, (void *)__255_frame10), any_num(19), any_fn(self, (void *)__255_frame20)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __255_frame1(__255 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	MovieClip_stop((MovieClip *)self);
	AS3_STORE_WB_ANY(self->b_frame, any_num(6));
	return ANY_UNDEF;
}

Any __255_frame2(__255 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "paip", any_num(5));
	}
	return ANY_UNDEF;
}

Any __255_frame8(__255 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

Any __255_frame10(__255 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndPlay((MovieClip *)self->balll, self->b_frame, NULL);
	}
	return ANY_UNDEF;
}

Any __255_frame20(__255 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __255_inited;
void __255_static_init(void)
{
	if (__255_inited)
		return;
	__255_inited = true;
	MovieClip_static_init();
}
