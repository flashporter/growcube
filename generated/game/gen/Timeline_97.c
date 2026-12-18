/* grow_cube_v2_fla/Timeline_97.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_97_gvt = {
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
static const As3GcRef Timeline_97_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_97, _dyn), 0},
	{(uint16_t)offsetof(Timeline_97, _listeners), 1},
	{(uint16_t)offsetof(Timeline_97, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_97, name), 0},
	{(uint16_t)offsetof(Timeline_97, _mask), 0},
	{(uint16_t)offsetof(Timeline_97, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_97, _parent), 0},
	{(uint16_t)offsetof(Timeline_97, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_97, blendMode), 0},
	{(uint16_t)offsetof(Timeline_97, filters), 0},
	{(uint16_t)offsetof(Timeline_97, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_97, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_97, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_97, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_97, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_97, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_97, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_97, _ct), 0},
	{(uint16_t)offsetof(Timeline_97, focusRect), 1},
	{(uint16_t)offsetof(Timeline_97, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_97, _children), 0},
	{(uint16_t)offsetof(Timeline_97, hitArea), 0},
	{(uint16_t)offsetof(Timeline_97, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_97, _graphics), 0},
	{(uint16_t)offsetof(Timeline_97, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_97, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_97, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_97, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_97, _scripts), 1},
	{(uint16_t)offsetof(Timeline_97, currentScene), 1},
	{(uint16_t)offsetof(Timeline_97, scenes), 0},
	{(uint16_t)offsetof(Timeline_97, p), 0},
};
const As3Class Timeline_97_class = {
	"Timeline_97", &MovieClip_class, (void *(*)(void))Timeline_97_new,
	.gvt = &Timeline_97_gvt,
	.gcRefs = Timeline_97_gcRefs,
	.gcRefCount = 32,
};

Timeline_97 *Timeline_97_new(void)
{
	if (!Timeline_97_inited)
		Timeline_97_static_init();
	Timeline_97 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_97_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_97_ctor(self);
	return self;
}

void Timeline_97_ctor(Timeline_97 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_97_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_97_frame1(Timeline_97 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_97_inited;
void Timeline_97_static_init(void)
{
	if (Timeline_97_inited)
		return;
	Timeline_97_inited = true;
	MovieClip_static_init();
}
