/* grow_cube_v2_fla/Timeline_21.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Timeline_21_gvt = {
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
static const As3GcRef Timeline_21_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_21, _dyn), 0},
	{(uint16_t)offsetof(Timeline_21, _listeners), 1},
	{(uint16_t)offsetof(Timeline_21, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_21, name), 0},
	{(uint16_t)offsetof(Timeline_21, _mask), 0},
	{(uint16_t)offsetof(Timeline_21, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_21, _parent), 0},
	{(uint16_t)offsetof(Timeline_21, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_21, blendMode), 0},
	{(uint16_t)offsetof(Timeline_21, filters), 0},
	{(uint16_t)offsetof(Timeline_21, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_21, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_21, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_21, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_21, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_21, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_21, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_21, _ct), 0},
	{(uint16_t)offsetof(Timeline_21, focusRect), 1},
	{(uint16_t)offsetof(Timeline_21, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_21, _children), 0},
	{(uint16_t)offsetof(Timeline_21, hitArea), 0},
	{(uint16_t)offsetof(Timeline_21, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_21, _graphics), 0},
	{(uint16_t)offsetof(Timeline_21, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_21, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_21, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_21, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_21, _scripts), 1},
	{(uint16_t)offsetof(Timeline_21, currentScene), 1},
	{(uint16_t)offsetof(Timeline_21, scenes), 0},
};
const As3Class Timeline_21_class = {
	"Timeline_21", &MovieClip_class, (void *(*)(void))Timeline_21_new,
	.gvt = &Timeline_21_gvt,
	.gcRefs = Timeline_21_gcRefs,
	.gcRefCount = 31,
};

Timeline_21 *Timeline_21_new(void)
{
	if (!Timeline_21_inited)
		Timeline_21_static_init();
	Timeline_21 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_21_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_21_ctor(self);
	return self;
}

void Timeline_21_ctor(Timeline_21 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(10), any_fn(self, (void *)Timeline_21_frame11)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_21_frame11(Timeline_21 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("skip")});
	}
	return ANY_UNDEF;
}

bool Timeline_21_inited;
void Timeline_21_static_init(void)
{
	if (Timeline_21_inited)
		return;
	Timeline_21_inited = true;
	MovieClip_static_init();
}
