/* grow_cube_v2_fla/Timeline_299.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Timeline_299_gvt = {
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
static const As3GcRef Timeline_299_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_299, _dyn), 0},
	{(uint16_t)offsetof(Timeline_299, _listeners), 1},
	{(uint16_t)offsetof(Timeline_299, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_299, name), 0},
	{(uint16_t)offsetof(Timeline_299, _mask), 0},
	{(uint16_t)offsetof(Timeline_299, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_299, _parent), 0},
	{(uint16_t)offsetof(Timeline_299, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_299, blendMode), 0},
	{(uint16_t)offsetof(Timeline_299, filters), 0},
	{(uint16_t)offsetof(Timeline_299, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_299, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_299, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_299, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_299, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_299, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_299, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_299, _ct), 0},
	{(uint16_t)offsetof(Timeline_299, focusRect), 1},
	{(uint16_t)offsetof(Timeline_299, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_299, _children), 0},
	{(uint16_t)offsetof(Timeline_299, hitArea), 0},
	{(uint16_t)offsetof(Timeline_299, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_299, _graphics), 0},
	{(uint16_t)offsetof(Timeline_299, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_299, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_299, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_299, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_299, _scripts), 1},
	{(uint16_t)offsetof(Timeline_299, currentScene), 1},
	{(uint16_t)offsetof(Timeline_299, scenes), 0},
	{(uint16_t)offsetof(Timeline_299, MC_shoki), 1},
};
const As3Class Timeline_299_class = {
	"Timeline_299", &MovieClip_class, (void *(*)(void))Timeline_299_new,
	.gvt = &Timeline_299_gvt,
	.gcRefs = Timeline_299_gcRefs,
	.gcRefCount = 32,
};

Timeline_299 *Timeline_299_new(void)
{
	if (!Timeline_299_inited)
		Timeline_299_static_init();
	Timeline_299 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_299_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_299_ctor(self);
	return self;
}

void Timeline_299_ctor(Timeline_299 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_299_frame1), any_num(8), any_fn(self, (void *)Timeline_299_frame9)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_299_frame1(Timeline_299 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	return ANY_UNDEF;
}

Any Timeline_299_frame9(Timeline_299 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self, any_num(1), NULL);
	return ANY_UNDEF;
}

bool Timeline_299_inited;
void Timeline_299_static_init(void)
{
	if (Timeline_299_inited)
		return;
	Timeline_299_inited = true;
	MovieClip_static_init();
}
