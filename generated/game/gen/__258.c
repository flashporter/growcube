/* grow_cube_v2_fla/__258.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT __258_gvt = {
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
static const As3GcRef __258_gcRefs[] = {
	{(uint16_t)offsetof(__258, _dyn), 0},
	{(uint16_t)offsetof(__258, _listeners), 1},
	{(uint16_t)offsetof(__258, _dispatchTarget), 1},
	{(uint16_t)offsetof(__258, name), 0},
	{(uint16_t)offsetof(__258, _mask), 0},
	{(uint16_t)offsetof(__258, _maskOwner), 0},
	{(uint16_t)offsetof(__258, _parent), 0},
	{(uint16_t)offsetof(__258, loadedBy), 0},
	{(uint16_t)offsetof(__258, blendMode), 0},
	{(uint16_t)offsetof(__258, filters), 0},
	{(uint16_t)offsetof(__258, scrollRect), 0},
	{(uint16_t)offsetof(__258, opaqueBackground), 1},
	{(uint16_t)offsetof(__258, accessibilityProperties), 1},
	{(uint16_t)offsetof(__258, scale9Grid), 0},
	{(uint16_t)offsetof(__258, _clipBd), 0},
	{(uint16_t)offsetof(__258, _filterBd), 0},
	{(uint16_t)offsetof(__258, _cacheBd), 0},
	{(uint16_t)offsetof(__258, _ct), 0},
	{(uint16_t)offsetof(__258, focusRect), 1},
	{(uint16_t)offsetof(__258, contextMenu), 1},
	{(uint16_t)offsetof(__258, _children), 0},
	{(uint16_t)offsetof(__258, hitArea), 0},
	{(uint16_t)offsetof(__258, soundTransform), 1},
	{(uint16_t)offsetof(__258, _graphics), 0},
	{(uint16_t)offsetof(__258, _swfShow), 1},
	{(uint16_t)offsetof(__258, _swfDraw), 1},
	{(uint16_t)offsetof(__258, _labelNames), 0},
	{(uint16_t)offsetof(__258, _labelFrames), 0},
	{(uint16_t)offsetof(__258, _scripts), 1},
	{(uint16_t)offsetof(__258, currentScene), 1},
	{(uint16_t)offsetof(__258, scenes), 0},
	{(uint16_t)offsetof(__258, ball1), 0},
	{(uint16_t)offsetof(__258, ball2), 0},
	{(uint16_t)offsetof(__258, m7), 0},
	{(uint16_t)offsetof(__258, MC_shoki), 1},
};
const As3Class __258_class = {
	"__258", &MovieClip_class, (void *(*)(void))__258_new,
	.gvt = &__258_gvt,
	.gcRefs = __258_gcRefs,
	.gcRefCount = 35,
};

__258 *__258_new(void)
{
	if (!__258_inited)
		__258_static_init();
	__258 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__258_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__258_ctor(self);
	return self;
}

void __258_ctor(__258 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__258_frame1), any_num(1), any_fn(self, (void *)__258_frame2), any_num(7), any_fn(self, (void *)__258_frame8)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __258_frame1(__258 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __258_frame2(__258 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "paip", any_num(4));
	}
	return ANY_UNDEF;
}

Any __258_frame8(__258 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

bool __258_inited;
void __258_static_init(void)
{
	if (__258_inited)
		return;
	__258_inited = true;
	MovieClip_static_init();
}
