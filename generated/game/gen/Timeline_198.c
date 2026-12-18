/* grow_cube_v2_fla/Timeline_198.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_198_gvt = {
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
static const As3GcRef Timeline_198_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_198, _dyn), 0},
	{(uint16_t)offsetof(Timeline_198, _listeners), 1},
	{(uint16_t)offsetof(Timeline_198, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_198, name), 0},
	{(uint16_t)offsetof(Timeline_198, _mask), 0},
	{(uint16_t)offsetof(Timeline_198, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_198, _parent), 0},
	{(uint16_t)offsetof(Timeline_198, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_198, blendMode), 0},
	{(uint16_t)offsetof(Timeline_198, filters), 0},
	{(uint16_t)offsetof(Timeline_198, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_198, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_198, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_198, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_198, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_198, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_198, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_198, _ct), 0},
	{(uint16_t)offsetof(Timeline_198, focusRect), 1},
	{(uint16_t)offsetof(Timeline_198, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_198, _children), 0},
	{(uint16_t)offsetof(Timeline_198, hitArea), 0},
	{(uint16_t)offsetof(Timeline_198, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_198, _graphics), 0},
	{(uint16_t)offsetof(Timeline_198, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_198, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_198, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_198, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_198, _scripts), 1},
	{(uint16_t)offsetof(Timeline_198, currentScene), 1},
	{(uint16_t)offsetof(Timeline_198, scenes), 0},
};
const As3Class Timeline_198_class = {
	"Timeline_198", &MovieClip_class, (void *(*)(void))Timeline_198_new,
	.gvt = &Timeline_198_gvt,
	.gcRefs = Timeline_198_gcRefs,
	.gcRefCount = 31,
};

Timeline_198 *Timeline_198_new(void)
{
	if (!Timeline_198_inited)
		Timeline_198_static_init();
	Timeline_198 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_198_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_198_ctor(self);
	return self;
}

void Timeline_198_ctor(Timeline_198 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(11), any_fn(self, (void *)Timeline_198_frame12)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_198_frame12(Timeline_198 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndPlay((MovieClip *)self, any_num(1), NULL);
	}
	return ANY_UNDEF;
}

bool Timeline_198_inited;
void Timeline_198_static_init(void)
{
	if (Timeline_198_inited)
		return;
	Timeline_198_inited = true;
	MovieClip_static_init();
}
