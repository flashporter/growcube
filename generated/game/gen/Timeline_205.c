/* grow_cube_v2_fla/Timeline_205.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */

static const GameVT Timeline_205_gvt = {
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
static const As3GcRef Timeline_205_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_205, _dyn), 0},
	{(uint16_t)offsetof(Timeline_205, _listeners), 1},
	{(uint16_t)offsetof(Timeline_205, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_205, name), 0},
	{(uint16_t)offsetof(Timeline_205, _mask), 0},
	{(uint16_t)offsetof(Timeline_205, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_205, _parent), 0},
	{(uint16_t)offsetof(Timeline_205, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_205, blendMode), 0},
	{(uint16_t)offsetof(Timeline_205, filters), 0},
	{(uint16_t)offsetof(Timeline_205, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_205, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_205, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_205, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_205, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_205, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_205, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_205, _ct), 0},
	{(uint16_t)offsetof(Timeline_205, focusRect), 1},
	{(uint16_t)offsetof(Timeline_205, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_205, _children), 0},
	{(uint16_t)offsetof(Timeline_205, hitArea), 0},
	{(uint16_t)offsetof(Timeline_205, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_205, _graphics), 0},
	{(uint16_t)offsetof(Timeline_205, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_205, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_205, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_205, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_205, _scripts), 1},
	{(uint16_t)offsetof(Timeline_205, currentScene), 1},
	{(uint16_t)offsetof(Timeline_205, scenes), 0},
	{(uint16_t)offsetof(Timeline_205, m6), 0},
	{(uint16_t)offsetof(Timeline_205, MC_shoki), 1},
};
const As3Class Timeline_205_class = {
	"Timeline_205", &MovieClip_class, (void *(*)(void))Timeline_205_new,
	.gvt = &Timeline_205_gvt,
	.gcRefs = Timeline_205_gcRefs,
	.gcRefCount = 33,
};

Timeline_205 *Timeline_205_new(void)
{
	if (!Timeline_205_inited)
		Timeline_205_static_init();
	Timeline_205 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_205_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_205_ctor(self);
	return self;
}

void Timeline_205_ctor(Timeline_205 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_205_frame1), any_num(33), any_fn(self, (void *)Timeline_205_frame34)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_205_frame1(Timeline_205 *self)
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

Any Timeline_205_frame34(Timeline_205 *self)
{
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "junban_ari"), any_num(1))) {
		dyn_set_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "junban_ari", any_num(0));
		dyn_callv_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	}
	MovieClip_gotoAndStop((MovieClip *)self, any_num(1), NULL);
	return ANY_UNDEF;
}

bool Timeline_205_inited;
void Timeline_205_static_init(void)
{
	if (Timeline_205_inited)
		return;
	Timeline_205_inited = true;
	MovieClip_static_init();
}
