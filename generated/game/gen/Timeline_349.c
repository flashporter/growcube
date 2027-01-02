/* grow_cube_v2_fla/Timeline_349.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_349_gvt = {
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
static const As3GcRef Timeline_349_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_349, _dyn), 0},
	{(uint16_t)offsetof(Timeline_349, _listeners), 1},
	{(uint16_t)offsetof(Timeline_349, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_349, name), 0},
	{(uint16_t)offsetof(Timeline_349, _mask), 0},
	{(uint16_t)offsetof(Timeline_349, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_349, _parent), 0},
	{(uint16_t)offsetof(Timeline_349, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_349, blendMode), 0},
	{(uint16_t)offsetof(Timeline_349, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_349, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_349, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_349, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_349, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_349, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_349, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_349, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_349, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_349, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_349, _ct), 0},
	{(uint16_t)offsetof(Timeline_349, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_349, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_349, holder), 0},
	{(uint16_t)offsetof(Timeline_349, focusRect), 1},
	{(uint16_t)offsetof(Timeline_349, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_349, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_349, _children), 0},
	{(uint16_t)offsetof(Timeline_349, _outline), 0},
	{(uint16_t)offsetof(Timeline_349, _still), 0},
	{(uint16_t)offsetof(Timeline_349, hitArea), 0},
	{(uint16_t)offsetof(Timeline_349, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_349, _graphics), 0},
	{(uint16_t)offsetof(Timeline_349, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_349, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_349, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_349, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_349, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_349, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_349, _scripts), 1},
	{(uint16_t)offsetof(Timeline_349, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_349, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_349, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_349, _scenes), 0},
	{(uint16_t)offsetof(Timeline_349, _sceneFrom), 0},
};
const As3Class Timeline_349_class = {
	"Timeline_349", &MovieClip_class, (void *(*)(void))Timeline_349_new,
	.gvt = &Timeline_349_gvt,
	.gcRefs = Timeline_349_gcRefs,
	.gcRefCount = 44,
	.qualified = "grow_cube_v2_fla::Timeline_349",
};

Timeline_349 *Timeline_349_new(void)
{
	if (!Timeline_349_inited)
		Timeline_349_static_init();
	Timeline_349 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_349_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_349_ctor(self);
	return self;
}

void Timeline_349_ctor(Timeline_349 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_349_frame1), any_num(11), any_fn(self, (void *)Timeline_349_frame12)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_349_frame1(Timeline_349 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self, any_str("on"), NULL);
	return ANY_UNDEF;
}

Any Timeline_349_frame12(Timeline_349 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_349_inited;
void Timeline_349_static_init(void)
{
	if (Timeline_349_inited)
		return;
	Timeline_349_inited = true;
	MovieClip_static_init();
}
