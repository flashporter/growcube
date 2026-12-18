/* grow_cube_v2_fla/Timeline_221.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT Timeline_221_gvt = {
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
static const As3GcRef Timeline_221_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_221, _dyn), 0},
	{(uint16_t)offsetof(Timeline_221, _listeners), 1},
	{(uint16_t)offsetof(Timeline_221, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_221, name), 0},
	{(uint16_t)offsetof(Timeline_221, _mask), 0},
	{(uint16_t)offsetof(Timeline_221, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_221, _parent), 0},
	{(uint16_t)offsetof(Timeline_221, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_221, blendMode), 0},
	{(uint16_t)offsetof(Timeline_221, filters), 0},
	{(uint16_t)offsetof(Timeline_221, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_221, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_221, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_221, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_221, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_221, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_221, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_221, _ct), 0},
	{(uint16_t)offsetof(Timeline_221, focusRect), 1},
	{(uint16_t)offsetof(Timeline_221, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_221, _children), 0},
	{(uint16_t)offsetof(Timeline_221, hitArea), 0},
	{(uint16_t)offsetof(Timeline_221, soundTransform), 1},
	{(uint16_t)offsetof(Timeline_221, _graphics), 0},
	{(uint16_t)offsetof(Timeline_221, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_221, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_221, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_221, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_221, _scripts), 1},
	{(uint16_t)offsetof(Timeline_221, currentScene), 1},
	{(uint16_t)offsetof(Timeline_221, scenes), 0},
	{(uint16_t)offsetof(Timeline_221, ttt), 0},
	{(uint16_t)offsetof(Timeline_221, MC_shoki), 1},
};
const As3Class Timeline_221_class = {
	"Timeline_221", &MovieClip_class, (void *(*)(void))Timeline_221_new,
	.gvt = &Timeline_221_gvt,
	.gcRefs = Timeline_221_gcRefs,
	.gcRefCount = 33,
};

Timeline_221 *Timeline_221_new(void)
{
	if (!Timeline_221_inited)
		Timeline_221_static_init();
	Timeline_221 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_221_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_221_ctor(self);
	return self;
}

void Timeline_221_ctor(Timeline_221 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_221_frame1), any_num(7), any_fn(self, (void *)Timeline_221_frame8), any_num(14), any_fn(self, (void *)Timeline_221_frame15), any_num(18), any_fn(self, (void *)Timeline_221_frame19), any_num(20), any_fn(self, (void *)Timeline_221_frame21), any_num(28), any_fn(self, (void *)Timeline_221_frame29)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_221_frame1(Timeline_221 *self)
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

Any Timeline_221_frame8(Timeline_221 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_221_frame15(Timeline_221 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_221_frame19(Timeline_221 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "flower", any_num(1));
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_221_frame21(Timeline_221 *self)
{
	AS3_SELF(self);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_221_frame29(Timeline_221 *self)
{
	AS3_SELF(self);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_221_inited;
void Timeline_221_static_init(void)
{
	if (Timeline_221_inited)
		return;
	Timeline_221_inited = true;
	MovieClip_static_init();
}
