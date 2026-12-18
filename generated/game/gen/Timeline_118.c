/* grow_cube_v2_fla/Timeline_118.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_118_gvt = {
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
static const As3GcRef Timeline_118_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_118, _dyn), 0},
	{(uint16_t)offsetof(Timeline_118, _listeners), 1},
	{(uint16_t)offsetof(Timeline_118, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_118, name), 0},
	{(uint16_t)offsetof(Timeline_118, _mask), 0},
	{(uint16_t)offsetof(Timeline_118, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_118, _parent), 0},
	{(uint16_t)offsetof(Timeline_118, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_118, blendMode), 0},
	{(uint16_t)offsetof(Timeline_118, filters), 0},
	{(uint16_t)offsetof(Timeline_118, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_118, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_118, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_118, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_118, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_118, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_118, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_118, _ct), 0},
	{(uint16_t)offsetof(Timeline_118, focusRect), 1},
	{(uint16_t)offsetof(Timeline_118, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_118, _children), 0},
	{(uint16_t)offsetof(Timeline_118, hitArea), 0},
	{(uint16_t)offsetof(Timeline_118, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_118, _graphics), 0},
	{(uint16_t)offsetof(Timeline_118, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_118, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_118, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_118, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_118, _scripts), 1},
	{(uint16_t)offsetof(Timeline_118, currentScene), 1},
	{(uint16_t)offsetof(Timeline_118, scenes), 0},
};
const As3Class Timeline_118_class = {
	"Timeline_118", &MovieClip_class, (void *(*)(void))Timeline_118_new,
	.gvt = &Timeline_118_gvt,
	.gcRefs = Timeline_118_gcRefs,
	.gcRefCount = 31,
};

Timeline_118 *Timeline_118_new(void)
{
	if (!Timeline_118_inited)
		Timeline_118_static_init();
	Timeline_118 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_118_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_118_ctor(self);
	return self;
}

void Timeline_118_ctor(Timeline_118 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(6), any_fn(self, (void *)Timeline_118_frame7)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_118_frame7(Timeline_118 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_118_inited;
void Timeline_118_static_init(void)
{
	if (Timeline_118_inited)
		return;
	Timeline_118_inited = true;
	MovieClip_static_init();
}
