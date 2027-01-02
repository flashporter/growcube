/* grow_cube_v2_fla/Timeline_340.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_340_gvt = {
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
static const As3GcRef Timeline_340_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_340, _dyn), 0},
	{(uint16_t)offsetof(Timeline_340, _listeners), 1},
	{(uint16_t)offsetof(Timeline_340, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_340, name), 0},
	{(uint16_t)offsetof(Timeline_340, _mask), 0},
	{(uint16_t)offsetof(Timeline_340, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_340, _parent), 0},
	{(uint16_t)offsetof(Timeline_340, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_340, blendMode), 0},
	{(uint16_t)offsetof(Timeline_340, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_340, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_340, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_340, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_340, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_340, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_340, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_340, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_340, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_340, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_340, _ct), 0},
	{(uint16_t)offsetof(Timeline_340, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_340, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_340, holder), 0},
	{(uint16_t)offsetof(Timeline_340, focusRect), 1},
	{(uint16_t)offsetof(Timeline_340, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_340, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_340, _children), 0},
	{(uint16_t)offsetof(Timeline_340, _outline), 0},
	{(uint16_t)offsetof(Timeline_340, _still), 0},
	{(uint16_t)offsetof(Timeline_340, hitArea), 0},
	{(uint16_t)offsetof(Timeline_340, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_340, _graphics), 0},
	{(uint16_t)offsetof(Timeline_340, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_340, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_340, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_340, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_340, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_340, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_340, _scripts), 1},
	{(uint16_t)offsetof(Timeline_340, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_340, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_340, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_340, _scenes), 0},
	{(uint16_t)offsetof(Timeline_340, _sceneFrom), 0},
};
const As3Class Timeline_340_class = {
	"Timeline_340", &MovieClip_class, (void *(*)(void))Timeline_340_new,
	.gvt = &Timeline_340_gvt,
	.gcRefs = Timeline_340_gcRefs,
	.gcRefCount = 44,
	.qualified = "grow_cube_v2_fla::Timeline_340",
};

Timeline_340 *Timeline_340_new(void)
{
	if (!Timeline_340_inited)
		Timeline_340_static_init();
	Timeline_340 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_340_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_340_ctor(self);
	return self;
}

void Timeline_340_ctor(Timeline_340 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(7), any_fn(self, (void *)Timeline_340_frame8)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_340_frame8(Timeline_340 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_340_inited;
void Timeline_340_static_init(void)
{
	if (Timeline_340_inited)
		return;
	Timeline_340_inited = true;
	MovieClip_static_init();
}
