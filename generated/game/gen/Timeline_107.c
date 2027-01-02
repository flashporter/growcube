/* grow_cube_v2_fla/Timeline_107.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_107_gvt = {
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
static const As3GcRef Timeline_107_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_107, _dyn), 0},
	{(uint16_t)offsetof(Timeline_107, _listeners), 1},
	{(uint16_t)offsetof(Timeline_107, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_107, name), 0},
	{(uint16_t)offsetof(Timeline_107, _mask), 0},
	{(uint16_t)offsetof(Timeline_107, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_107, _parent), 0},
	{(uint16_t)offsetof(Timeline_107, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_107, blendMode), 0},
	{(uint16_t)offsetof(Timeline_107, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_107, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_107, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_107, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_107, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_107, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_107, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_107, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_107, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_107, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_107, _ct), 0},
	{(uint16_t)offsetof(Timeline_107, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_107, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_107, holder), 0},
	{(uint16_t)offsetof(Timeline_107, focusRect), 1},
	{(uint16_t)offsetof(Timeline_107, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_107, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_107, _children), 0},
	{(uint16_t)offsetof(Timeline_107, _outline), 0},
	{(uint16_t)offsetof(Timeline_107, _still), 0},
	{(uint16_t)offsetof(Timeline_107, hitArea), 0},
	{(uint16_t)offsetof(Timeline_107, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_107, _graphics), 0},
	{(uint16_t)offsetof(Timeline_107, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_107, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_107, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_107, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_107, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_107, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_107, _scripts), 1},
	{(uint16_t)offsetof(Timeline_107, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_107, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_107, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_107, _scenes), 0},
	{(uint16_t)offsetof(Timeline_107, _sceneFrom), 0},
};
const As3Class Timeline_107_class = {
	"Timeline_107", &MovieClip_class, (void *(*)(void))Timeline_107_new,
	.gvt = &Timeline_107_gvt,
	.gcRefs = Timeline_107_gcRefs,
	.gcRefCount = 44,
	.qualified = "grow_cube_v2_fla::Timeline_107",
};

Timeline_107 *Timeline_107_new(void)
{
	if (!Timeline_107_inited)
		Timeline_107_static_init();
	Timeline_107 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_107_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_107_ctor(self);
	return self;
}

void Timeline_107_ctor(Timeline_107 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_107_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_107_frame1(Timeline_107 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndStop((MovieClip *)self, any_num(as3_floor(((Math_random() * 2) + 1))), NULL);
	return ANY_UNDEF;
}

bool Timeline_107_inited;
void Timeline_107_static_init(void)
{
	if (Timeline_107_inited)
		return;
	Timeline_107_inited = true;
	MovieClip_static_init();
}
