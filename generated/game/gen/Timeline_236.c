/* grow_cube_v2_fla/Timeline_236.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_236_gvt = {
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
static const As3GcRef Timeline_236_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_236, _dyn), 0},
	{(uint16_t)offsetof(Timeline_236, _listeners), 1},
	{(uint16_t)offsetof(Timeline_236, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_236, name), 0},
	{(uint16_t)offsetof(Timeline_236, _mask), 0},
	{(uint16_t)offsetof(Timeline_236, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_236, _parent), 0},
	{(uint16_t)offsetof(Timeline_236, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_236, blendMode), 0},
	{(uint16_t)offsetof(Timeline_236, filters), 0},
	{(uint16_t)offsetof(Timeline_236, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_236, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_236, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_236, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_236, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_236, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_236, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_236, _ct), 0},
	{(uint16_t)offsetof(Timeline_236, focusRect), 1},
	{(uint16_t)offsetof(Timeline_236, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_236, _children), 0},
	{(uint16_t)offsetof(Timeline_236, hitArea), 0},
	{(uint16_t)offsetof(Timeline_236, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_236, _graphics), 0},
	{(uint16_t)offsetof(Timeline_236, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_236, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_236, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_236, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_236, _scripts), 1},
	{(uint16_t)offsetof(Timeline_236, currentScene), 1},
	{(uint16_t)offsetof(Timeline_236, scenes), 0},
	{(uint16_t)offsetof(Timeline_236, hi), 0},
};
const As3Class Timeline_236_class = {
	"Timeline_236", &MovieClip_class, (void *(*)(void))Timeline_236_new,
	.gvt = &Timeline_236_gvt,
	.gcRefs = Timeline_236_gcRefs,
	.gcRefCount = 32,
};

Timeline_236 *Timeline_236_new(void)
{
	if (!Timeline_236_inited)
		Timeline_236_static_init();
	Timeline_236 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_236_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_236_ctor(self);
	return self;
}

void Timeline_236_ctor(Timeline_236 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(16), any_fn(self, (void *)Timeline_236_frame17)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_236_frame17(Timeline_236 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndPlay((MovieClip *)self, any_num(1), NULL);
	} else {
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

bool Timeline_236_inited;
void Timeline_236_static_init(void)
{
	if (Timeline_236_inited)
		return;
	Timeline_236_inited = true;
	MovieClip_static_init();
}
