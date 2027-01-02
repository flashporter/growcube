/* grow_cube_v2_fla/Timeline_83.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_83_gvt = {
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
static const As3GcRef Timeline_83_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_83, _dyn), 0},
	{(uint16_t)offsetof(Timeline_83, _listeners), 1},
	{(uint16_t)offsetof(Timeline_83, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_83, name), 0},
	{(uint16_t)offsetof(Timeline_83, _mask), 0},
	{(uint16_t)offsetof(Timeline_83, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_83, _parent), 0},
	{(uint16_t)offsetof(Timeline_83, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_83, blendMode), 0},
	{(uint16_t)offsetof(Timeline_83, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_83, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_83, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_83, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_83, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_83, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_83, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_83, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_83, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_83, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_83, _ct), 0},
	{(uint16_t)offsetof(Timeline_83, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_83, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_83, holder), 0},
	{(uint16_t)offsetof(Timeline_83, focusRect), 1},
	{(uint16_t)offsetof(Timeline_83, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_83, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_83, _children), 0},
	{(uint16_t)offsetof(Timeline_83, _outline), 0},
	{(uint16_t)offsetof(Timeline_83, _still), 0},
	{(uint16_t)offsetof(Timeline_83, hitArea), 0},
	{(uint16_t)offsetof(Timeline_83, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_83, _graphics), 0},
	{(uint16_t)offsetof(Timeline_83, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_83, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_83, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_83, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_83, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_83, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_83, _scripts), 1},
	{(uint16_t)offsetof(Timeline_83, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_83, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_83, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_83, _scenes), 0},
	{(uint16_t)offsetof(Timeline_83, _sceneFrom), 0},
};
const As3Class Timeline_83_class = {
	"Timeline_83", &MovieClip_class, (void *(*)(void))Timeline_83_new,
	.gvt = &Timeline_83_gvt,
	.gcRefs = Timeline_83_gcRefs,
	.gcRefCount = 44,
	.qualified = "grow_cube_v2_fla::Timeline_83",
};

Timeline_83 *Timeline_83_new(void)
{
	if (!Timeline_83_inited)
		Timeline_83_static_init();
	Timeline_83 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_83_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_83_ctor(self);
	return self;
}

void Timeline_83_ctor(Timeline_83 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_83_frame1), any_num(6), any_fn(self, (void *)Timeline_83_frame7)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_83_frame1(Timeline_83 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_83_frame7(Timeline_83 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	MovieClip_nextFrame((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
	return ANY_UNDEF;
}

bool Timeline_83_inited;
void Timeline_83_static_init(void)
{
	if (Timeline_83_inited)
		return;
	Timeline_83_inited = true;
	MovieClip_static_init();
}
