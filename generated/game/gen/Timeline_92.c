/* grow_cube_v2_fla/Timeline_92.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_92_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Timeline_92_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_92, _dyn), 0},
	{(uint16_t)offsetof(Timeline_92, _listeners), 1},
	{(uint16_t)offsetof(Timeline_92, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_92, name), 0},
	{(uint16_t)offsetof(Timeline_92, _mask), 0},
	{(uint16_t)offsetof(Timeline_92, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_92, _parent), 0},
	{(uint16_t)offsetof(Timeline_92, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_92, blendMode), 0},
	{(uint16_t)offsetof(Timeline_92, filters), 0},
	{(uint16_t)offsetof(Timeline_92, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_92, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_92, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_92, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_92, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_92, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_92, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_92, _ct), 0},
	{(uint16_t)offsetof(Timeline_92, focusRect), 1},
	{(uint16_t)offsetof(Timeline_92, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_92, _children), 0},
	{(uint16_t)offsetof(Timeline_92, hitArea), 0},
	{(uint16_t)offsetof(Timeline_92, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_92, _graphics), 0},
	{(uint16_t)offsetof(Timeline_92, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_92, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_92, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_92, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_92, _scripts), 1},
	{(uint16_t)offsetof(Timeline_92, currentScene), 1},
	{(uint16_t)offsetof(Timeline_92, scenes), 0},
	{(uint16_t)offsetof(Timeline_92, p), 0},
};
const As3Class Timeline_92_class = {
	"Timeline_92", &MovieClip_class, (void *(*)(void))Timeline_92_new,
	.gvt = &Timeline_92_gvt,
	.gcRefs = Timeline_92_gcRefs,
	.gcRefCount = 32,
};

Timeline_92 *Timeline_92_new(void)
{
	if (!Timeline_92_inited)
		Timeline_92_static_init();
	Timeline_92 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_92_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_92_ctor(self);
	return self;
}

void Timeline_92_ctor(Timeline_92 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_92_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_92_frame1(Timeline_92 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_92_inited;
void Timeline_92_static_init(void)
{
	if (Timeline_92_inited)
		return;
	Timeline_92_inited = true;
	MovieClip_static_init();
}
