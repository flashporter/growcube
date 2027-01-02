/* grow_cube_v2_fla/__166.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT __166_gvt = {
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
static const As3GcRef __166_gcRefs[] = {
	{(uint16_t)offsetof(__166, _dyn), 0},
	{(uint16_t)offsetof(__166, _listeners), 1},
	{(uint16_t)offsetof(__166, _dispatchTarget), 1},
	{(uint16_t)offsetof(__166, name), 0},
	{(uint16_t)offsetof(__166, _mask), 0},
	{(uint16_t)offsetof(__166, _maskOwner), 0},
	{(uint16_t)offsetof(__166, _parent), 0},
	{(uint16_t)offsetof(__166, loadedBy), 0},
	{(uint16_t)offsetof(__166, blendMode), 0},
	{(uint16_t)offsetof(__166, ownFilters), 0},
	{(uint16_t)offsetof(__166, scrollRect), 0},
	{(uint16_t)offsetof(__166, opaqueBackground), 1},
	{(uint16_t)offsetof(__166, accessibilityProperties), 1},
	{(uint16_t)offsetof(__166, scale9Grid), 0},
	{(uint16_t)offsetof(__166, _clipBd), 0},
	{(uint16_t)offsetof(__166, _filterBd), 0},
	{(uint16_t)offsetof(__166, _filterSrcBd), 0},
	{(uint16_t)offsetof(__166, _filterLocBd), 0},
	{(uint16_t)offsetof(__166, _cacheBd), 0},
	{(uint16_t)offsetof(__166, _ct), 0},
	{(uint16_t)offsetof(__166, nativeProjection), 1},
	{(uint16_t)offsetof(__166, _hitBox), 0},
	{(uint16_t)offsetof(__166, holder), 0},
	{(uint16_t)offsetof(__166, focusRect), 1},
	{(uint16_t)offsetof(__166, contextMenu), 1},
	{(uint16_t)offsetof(__166, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__166, _children), 0},
	{(uint16_t)offsetof(__166, _outline), 0},
	{(uint16_t)offsetof(__166, _still), 0},
	{(uint16_t)offsetof(__166, hitArea), 0},
	{(uint16_t)offsetof(__166, _soundTransform), 0},
	{(uint16_t)offsetof(__166, _graphics), 0},
	{(uint16_t)offsetof(__166, _dropTarget), 0},
	{(uint16_t)offsetof(__166, _swfShow), 1},
	{(uint16_t)offsetof(__166, _swfDraw), 1},
	{(uint16_t)offsetof(__166, _labelNames), 0},
	{(uint16_t)offsetof(__166, _labelFrames), 0},
	{(uint16_t)offsetof(__166, _labelNow), 0},
	{(uint16_t)offsetof(__166, _scripts), 1},
	{(uint16_t)offsetof(__166, _sceneNames), 0},
	{(uint16_t)offsetof(__166, _swfDrop), 1},
	{(uint16_t)offsetof(__166, _swfStream), 0},
	{(uint16_t)offsetof(__166, _scenes), 0},
	{(uint16_t)offsetof(__166, _sceneFrom), 0},
	{(uint16_t)offsetof(__166, ball1), 0},
};
const As3Class __166_class = {
	"__166", &MovieClip_class, (void *(*)(void))__166_new,
	.gvt = &__166_gvt,
	.gcRefs = __166_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::__166",
};

__166 *__166_new(void)
{
	if (!__166_inited)
		__166_static_init();
	__166 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__166_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__166_ctor(self);
	return self;
}

void __166_ctor(__166 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__166_frame1), any_num(1), any_fn(self, (void *)__166_frame2), any_num(13), any_fn(self, (void *)__166_frame14), any_num(22), any_fn(self, (void *)__166_frame23), any_num(25), any_fn(self, (void *)__166_frame26)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __166_frame1(__166 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __166_frame2(__166 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __166_frame14(__166 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __166_frame23(__166 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)DisplayObject_get_parent((DisplayObject *)self))), &MovieClip_class))), "kubi_ball"), "gotoAndStop", 1, (Any[]){any_str("non")});
	return ANY_UNDEF;
}

Any __166_frame26(__166 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "ball"), "gotoAndStop", 1, (Any[]){any_str("on_stay")});
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __166_inited;
void __166_static_init(void)
{
	if (__166_inited)
		return;
	__166_inited = true;
	MovieClip_static_init();
}
