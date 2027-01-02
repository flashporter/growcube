/* grow_cube_v2_fla/__174.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT __174_gvt = {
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
static const As3GcRef __174_gcRefs[] = {
	{(uint16_t)offsetof(__174, _dyn), 0},
	{(uint16_t)offsetof(__174, _listeners), 1},
	{(uint16_t)offsetof(__174, _dispatchTarget), 1},
	{(uint16_t)offsetof(__174, name), 0},
	{(uint16_t)offsetof(__174, _mask), 0},
	{(uint16_t)offsetof(__174, _maskOwner), 0},
	{(uint16_t)offsetof(__174, _parent), 0},
	{(uint16_t)offsetof(__174, loadedBy), 0},
	{(uint16_t)offsetof(__174, blendMode), 0},
	{(uint16_t)offsetof(__174, ownFilters), 0},
	{(uint16_t)offsetof(__174, scrollRect), 0},
	{(uint16_t)offsetof(__174, opaqueBackground), 1},
	{(uint16_t)offsetof(__174, accessibilityProperties), 1},
	{(uint16_t)offsetof(__174, scale9Grid), 0},
	{(uint16_t)offsetof(__174, _clipBd), 0},
	{(uint16_t)offsetof(__174, _filterBd), 0},
	{(uint16_t)offsetof(__174, _filterSrcBd), 0},
	{(uint16_t)offsetof(__174, _filterLocBd), 0},
	{(uint16_t)offsetof(__174, _cacheBd), 0},
	{(uint16_t)offsetof(__174, _ct), 0},
	{(uint16_t)offsetof(__174, nativeProjection), 1},
	{(uint16_t)offsetof(__174, _hitBox), 0},
	{(uint16_t)offsetof(__174, holder), 0},
	{(uint16_t)offsetof(__174, focusRect), 1},
	{(uint16_t)offsetof(__174, contextMenu), 1},
	{(uint16_t)offsetof(__174, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__174, _children), 0},
	{(uint16_t)offsetof(__174, _outline), 0},
	{(uint16_t)offsetof(__174, _still), 0},
	{(uint16_t)offsetof(__174, hitArea), 0},
	{(uint16_t)offsetof(__174, _soundTransform), 0},
	{(uint16_t)offsetof(__174, _graphics), 0},
	{(uint16_t)offsetof(__174, _dropTarget), 0},
	{(uint16_t)offsetof(__174, _swfShow), 1},
	{(uint16_t)offsetof(__174, _swfDraw), 1},
	{(uint16_t)offsetof(__174, _labelNames), 0},
	{(uint16_t)offsetof(__174, _labelFrames), 0},
	{(uint16_t)offsetof(__174, _labelNow), 0},
	{(uint16_t)offsetof(__174, _scripts), 1},
	{(uint16_t)offsetof(__174, _sceneNames), 0},
	{(uint16_t)offsetof(__174, _swfDrop), 1},
	{(uint16_t)offsetof(__174, _swfStream), 0},
	{(uint16_t)offsetof(__174, _scenes), 0},
	{(uint16_t)offsetof(__174, _sceneFrom), 0},
};
const As3Class __174_class = {
	"__174", &MovieClip_class, (void *(*)(void))__174_new,
	.gvt = &__174_gvt,
	.gcRefs = __174_gcRefs,
	.gcRefCount = 44,
	.qualified = "grow_cube_v2_fla::__174",
};

__174 *__174_new(void)
{
	if (!__174_inited)
		__174_static_init();
	__174 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__174_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__174_ctor(self);
	return self;
}

void __174_ctor(__174 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__174_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __174_frame1(__174 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __174_inited;
void __174_static_init(void)
{
	if (__174_inited)
		return;
	__174_inited = true;
	MovieClip_static_init();
}
