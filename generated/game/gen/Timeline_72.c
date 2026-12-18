/* grow_cube_v2_fla/Timeline_72.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_72_gvt = {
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
static const As3GcRef Timeline_72_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_72, _dyn), 0},
	{(uint16_t)offsetof(Timeline_72, _listeners), 1},
	{(uint16_t)offsetof(Timeline_72, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_72, name), 0},
	{(uint16_t)offsetof(Timeline_72, _mask), 0},
	{(uint16_t)offsetof(Timeline_72, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_72, _parent), 0},
	{(uint16_t)offsetof(Timeline_72, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_72, blendMode), 0},
	{(uint16_t)offsetof(Timeline_72, filters), 0},
	{(uint16_t)offsetof(Timeline_72, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_72, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_72, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_72, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_72, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_72, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_72, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_72, _ct), 0},
	{(uint16_t)offsetof(Timeline_72, focusRect), 1},
	{(uint16_t)offsetof(Timeline_72, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_72, _children), 0},
	{(uint16_t)offsetof(Timeline_72, hitArea), 0},
	{(uint16_t)offsetof(Timeline_72, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_72, _graphics), 0},
	{(uint16_t)offsetof(Timeline_72, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_72, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_72, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_72, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_72, _scripts), 1},
	{(uint16_t)offsetof(Timeline_72, currentScene), 1},
	{(uint16_t)offsetof(Timeline_72, scenes), 0},
	{(uint16_t)offsetof(Timeline_72, k_org), 1},
	{(uint16_t)offsetof(Timeline_72, k), 1},
};
const As3Class Timeline_72_class = {
	"Timeline_72", &MovieClip_class, (void *(*)(void))Timeline_72_new,
	.gvt = &Timeline_72_gvt,
	.gcRefs = Timeline_72_gcRefs,
	.gcRefCount = 33,
};

Timeline_72 *Timeline_72_new(void)
{
	if (!Timeline_72_inited)
		Timeline_72_static_init();
	Timeline_72 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_72_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_72_ctor(self);
	return self;
}

void Timeline_72_ctor(Timeline_72 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_72_frame1), any_num(10), any_fn(self, (void *)Timeline_72_frame11)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void Timeline_72_enter_F(Timeline_72 *self, Any param1)
{
	AS3_SELF(self);
	if (as3_floor((Math_random() * any_to_num(self->k))) == 0) {
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)Timeline_72_enter_F), false);
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("mabataki"), NULL);
	}
}

Any Timeline_72_frame1(Timeline_72 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
		AS3_STORE_WB_ANY(self->k_org, any_num(70));
		AS3_STORE_WB_ANY(self->k, self->k_org);
		V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)Timeline_72_enter_F), false, 0, false);
	}
	return ANY_UNDEF;
}

Any Timeline_72_frame11(Timeline_72 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	}
	return ANY_UNDEF;
}

bool Timeline_72_inited;
void Timeline_72_static_init(void)
{
	if (Timeline_72_inited)
		return;
	Timeline_72_inited = true;
	MovieClip_static_init();
}
