/* grow_cube_v2_fla/Timeline_104.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_104_gvt = {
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
static const As3GcRef Timeline_104_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_104, _dyn), 0},
	{(uint16_t)offsetof(Timeline_104, _listeners), 1},
	{(uint16_t)offsetof(Timeline_104, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_104, name), 0},
	{(uint16_t)offsetof(Timeline_104, _mask), 0},
	{(uint16_t)offsetof(Timeline_104, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_104, _parent), 0},
	{(uint16_t)offsetof(Timeline_104, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_104, blendMode), 0},
	{(uint16_t)offsetof(Timeline_104, filters), 0},
	{(uint16_t)offsetof(Timeline_104, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_104, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_104, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_104, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_104, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_104, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_104, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_104, _ct), 0},
	{(uint16_t)offsetof(Timeline_104, focusRect), 1},
	{(uint16_t)offsetof(Timeline_104, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_104, _children), 0},
	{(uint16_t)offsetof(Timeline_104, hitArea), 0},
	{(uint16_t)offsetof(Timeline_104, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_104, _graphics), 0},
	{(uint16_t)offsetof(Timeline_104, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_104, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_104, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_104, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_104, _scripts), 1},
	{(uint16_t)offsetof(Timeline_104, currentScene), 1},
	{(uint16_t)offsetof(Timeline_104, scenes), 0},
	{(uint16_t)offsetof(Timeline_104, kemuri), 0},
	{(uint16_t)offsetof(Timeline_104, scale_org), 1},
};
const As3Class Timeline_104_class = {
	"Timeline_104", &MovieClip_class, (void *(*)(void))Timeline_104_new,
	.gvt = &Timeline_104_gvt,
	.gcRefs = Timeline_104_gcRefs,
	.gcRefCount = 33,
};

Timeline_104 *Timeline_104_new(void)
{
	if (!Timeline_104_inited)
		Timeline_104_static_init();
	Timeline_104 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_104_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_104_ctor(self);
	return self;
}

void Timeline_104_ctor(Timeline_104 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_104_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_104_frame1(Timeline_104 *self)
{
	Timeline_104 *_t1;
	MovieClip *_t2;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_WB_ANY(AS3_NN(Timeline_104 *, _t1)->scale_org, any_num((1 + as3_floor(Math_random()))));
	_t2 = self->kemuri, AS3_NN(MovieClip *, _t2)->scaleX = (AS3_NN(MovieClip *, self->kemuri)->scaleY = any_to_num(self->scale_org));
	return ANY_UNDEF;
}

bool Timeline_104_inited;
void Timeline_104_static_init(void)
{
	if (Timeline_104_inited)
		return;
	Timeline_104_inited = true;
	MovieClip_static_init();
}
