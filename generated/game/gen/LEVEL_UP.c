/* LEVEL_UP.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT LEVEL_UP_gvt = {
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
static const As3GcRef LEVEL_UP_gcRefs[] = {
	{(uint16_t)offsetof(LEVEL_UP, _dyn), 0},
	{(uint16_t)offsetof(LEVEL_UP, _listeners), 1},
	{(uint16_t)offsetof(LEVEL_UP, _dispatchTarget), 1},
	{(uint16_t)offsetof(LEVEL_UP, name), 0},
	{(uint16_t)offsetof(LEVEL_UP, _mask), 0},
	{(uint16_t)offsetof(LEVEL_UP, _maskOwner), 0},
	{(uint16_t)offsetof(LEVEL_UP, _parent), 0},
	{(uint16_t)offsetof(LEVEL_UP, loadedBy), 0},
	{(uint16_t)offsetof(LEVEL_UP, blendMode), 0},
	{(uint16_t)offsetof(LEVEL_UP, filters), 0},
	{(uint16_t)offsetof(LEVEL_UP, scrollRect), 0},
	{(uint16_t)offsetof(LEVEL_UP, opaqueBackground), 1},
	{(uint16_t)offsetof(LEVEL_UP, accessibilityProperties), 1},
	{(uint16_t)offsetof(LEVEL_UP, scale9Grid), 0},
	{(uint16_t)offsetof(LEVEL_UP, _clipBd), 0},
	{(uint16_t)offsetof(LEVEL_UP, _filterBd), 0},
	{(uint16_t)offsetof(LEVEL_UP, _cacheBd), 0},
	{(uint16_t)offsetof(LEVEL_UP, _ct), 0},
	{(uint16_t)offsetof(LEVEL_UP, focusRect), 1},
	{(uint16_t)offsetof(LEVEL_UP, contextMenu), 1},
	{(uint16_t)offsetof(LEVEL_UP, _children), 0},
	{(uint16_t)offsetof(LEVEL_UP, hitArea), 0},
	{(uint16_t)offsetof(LEVEL_UP, soundTransform), 1},
	{(uint16_t)offsetof(LEVEL_UP, _graphics), 0},
	{(uint16_t)offsetof(LEVEL_UP, _swfShow), 1},
	{(uint16_t)offsetof(LEVEL_UP, _swfDraw), 1},
	{(uint16_t)offsetof(LEVEL_UP, _labelNames), 0},
	{(uint16_t)offsetof(LEVEL_UP, _labelFrames), 0},
	{(uint16_t)offsetof(LEVEL_UP, _scripts), 1},
	{(uint16_t)offsetof(LEVEL_UP, currentScene), 1},
	{(uint16_t)offsetof(LEVEL_UP, scenes), 0},
};
const As3Class LEVEL_UP_class = {
	"LEVEL_UP", &MovieClip_class, (void *(*)(void))LEVEL_UP_new,
	.gvt = &LEVEL_UP_gvt,
	.gcRefs = LEVEL_UP_gcRefs,
	.gcRefCount = 31,
};

LEVEL_UP *LEVEL_UP_new(void)
{
	if (!LEVEL_UP_inited)
		LEVEL_UP_static_init();
	LEVEL_UP *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LEVEL_UP_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	LEVEL_UP_ctor(self);
	return self;
}

void LEVEL_UP_ctor(LEVEL_UP *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)LEVEL_UP_frame1), any_num(5), any_fn(self, (void *)LEVEL_UP_frame6), any_num(11), any_fn(self, (void *)LEVEL_UP_frame12), any_num(26), any_fn(self, (void *)LEVEL_UP_frame27), any_num(27), any_fn(self, (void *)LEVEL_UP_frame28)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any LEVEL_UP_frame1(LEVEL_UP *self)
{
	AS3_SELF(self);
	if (as3_streq(as3_str_substr(AS3_NN(const char *, self->name), 0, 1), "b")) {
		self->visible = false;
	} else {
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("on"), NULL);
	}
	return ANY_UNDEF;
}

Any LEVEL_UP_frame6(LEVEL_UP *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any LEVEL_UP_frame12(LEVEL_UP *self)
{
	MovieClip *_t1;
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx1, NULL, any_obj(_t1), "lv_count", any_num(((+(any_to_num(dyn_get_site(&_dx1, NULL, any_obj(_t1), "lv_count")))) + 1)));
		dyn_callv_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("lv_up")});
	}
	return ANY_UNDEF;
}

Any LEVEL_UP_frame27(LEVEL_UP *self)
{
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), (DisplayObject *)self);
	return ANY_UNDEF;
}

Any LEVEL_UP_frame28(LEVEL_UP *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	return ANY_UNDEF;
}

bool LEVEL_UP_inited;
void LEVEL_UP_static_init(void)
{
	if (LEVEL_UP_inited)
		return;
	LEVEL_UP_inited = true;
	MovieClip_static_init();
}
