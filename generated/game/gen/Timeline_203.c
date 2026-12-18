/* grow_cube_v2_fla/Timeline_203.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */

static const GameVT Timeline_203_gvt = {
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
static const As3GcRef Timeline_203_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_203, _dyn), 0},
	{(uint16_t)offsetof(Timeline_203, _listeners), 1},
	{(uint16_t)offsetof(Timeline_203, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_203, name), 0},
	{(uint16_t)offsetof(Timeline_203, _mask), 0},
	{(uint16_t)offsetof(Timeline_203, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_203, _parent), 0},
	{(uint16_t)offsetof(Timeline_203, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_203, blendMode), 0},
	{(uint16_t)offsetof(Timeline_203, filters), 0},
	{(uint16_t)offsetof(Timeline_203, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_203, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_203, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_203, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_203, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_203, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_203, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_203, _ct), 0},
	{(uint16_t)offsetof(Timeline_203, focusRect), 1},
	{(uint16_t)offsetof(Timeline_203, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_203, _children), 0},
	{(uint16_t)offsetof(Timeline_203, hitArea), 0},
	{(uint16_t)offsetof(Timeline_203, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_203, _graphics), 0},
	{(uint16_t)offsetof(Timeline_203, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_203, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_203, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_203, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_203, _scripts), 1},
	{(uint16_t)offsetof(Timeline_203, currentScene), 1},
	{(uint16_t)offsetof(Timeline_203, scenes), 0},
	{(uint16_t)offsetof(Timeline_203, p6), 0},
	{(uint16_t)offsetof(Timeline_203, vase), 0},
	{(uint16_t)offsetof(Timeline_203, m6), 0},
	{(uint16_t)offsetof(Timeline_203, MC_shoki), 1},
};
const As3Class Timeline_203_class = {
	"Timeline_203", &MovieClip_class, (void *(*)(void))Timeline_203_new,
	.gvt = &Timeline_203_gvt,
	.gcRefs = Timeline_203_gcRefs,
	.gcRefCount = 35,
};

Timeline_203 *Timeline_203_new(void)
{
	if (!Timeline_203_inited)
		Timeline_203_static_init();
	Timeline_203 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_203_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_203_ctor(self);
	return self;
}

void Timeline_203_ctor(Timeline_203 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_203_frame1), any_num(16), any_fn(self, (void *)Timeline_203_frame17), any_num(23), any_fn(self, (void *)Timeline_203_frame24), any_num(30), any_fn(self, (void *)Timeline_203_frame31), any_num(32), any_fn(self, (void *)Timeline_203_frame33), any_num(36), any_fn(self, (void *)Timeline_203_frame37)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_203_frame1(Timeline_203 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	return ANY_UNDEF;
}

Any Timeline_203_frame17(Timeline_203 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx3, NULL, dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_203_frame24(Timeline_203 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "vase", any_num(1));
	dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_203_frame31(Timeline_203 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx7, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "vase", any_num(0));
	dyn_set_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "tsubo", any_num(1));
	MovieClip_stop((MovieClip *)self);
	if (any_eq(dyn_get_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "tsubo_flower"), any_num(1))) {
		MovieClip_gotoAndPlay((MovieClip *)self->p6, any_str("flower_in"), NULL);
	} else {
		dyn_callv_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	}
	return ANY_UNDEF;
}

Any Timeline_203_frame33(Timeline_203 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_203_frame37(Timeline_203 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_203_inited;
void Timeline_203_static_init(void)
{
	if (Timeline_203_inited)
		return;
	Timeline_203_inited = true;
	MovieClip_static_init();
}
