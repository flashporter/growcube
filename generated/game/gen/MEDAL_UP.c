/* MEDAL_UP.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT MEDAL_UP_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)Sprite_contentBox,
	.DisplayObject_solidRect = (void *)Sprite_solidRect,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.DisplayObject_dropPictures = (void *)MovieClip_dropPictures,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.DisplayObject_renderLayered = (void *)DisplayObjectContainer_renderLayered,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_addPoints = (void *)DisplayObjectContainer_addPoints,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_underChildren = (void *)DisplayObjectContainer_underChildren,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_staticText = (void *)DisplayObject_staticText,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_contentDrawn = (void *)Sprite_contentDrawn,
	.DisplayObject_contentPolygons = (void *)Sprite_contentPolygons,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.DisplayObject_filterReach = (void *)DisplayObjectContainer_filterReach,
	.EventDispatcher_nativeHears = (void *)MovieClip_nativeHears,
	.DisplayObjectContainer_mouseArea = (void *)Sprite_mouseArea,
	.InteractiveObject_tabByItself = (void *)Sprite_tabByItself,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef MEDAL_UP_gcRefs[] = {
	{(uint16_t)offsetof(MEDAL_UP, _dyn), 0},
	{(uint16_t)offsetof(MEDAL_UP, _listeners), 1},
	{(uint16_t)offsetof(MEDAL_UP, _dispatchTarget), 1},
	{(uint16_t)offsetof(MEDAL_UP, name), 0},
	{(uint16_t)offsetof(MEDAL_UP, _mask), 0},
	{(uint16_t)offsetof(MEDAL_UP, _maskOwner), 0},
	{(uint16_t)offsetof(MEDAL_UP, _parent), 0},
	{(uint16_t)offsetof(MEDAL_UP, loadedBy), 0},
	{(uint16_t)offsetof(MEDAL_UP, blendMode), 0},
	{(uint16_t)offsetof(MEDAL_UP, ownFilters), 0},
	{(uint16_t)offsetof(MEDAL_UP, scrollRect), 0},
	{(uint16_t)offsetof(MEDAL_UP, opaqueBackground), 1},
	{(uint16_t)offsetof(MEDAL_UP, accessibilityProperties), 1},
	{(uint16_t)offsetof(MEDAL_UP, scale9Grid), 0},
	{(uint16_t)offsetof(MEDAL_UP, _clipBd), 0},
	{(uint16_t)offsetof(MEDAL_UP, _filterBd), 0},
	{(uint16_t)offsetof(MEDAL_UP, _filterSrcBd), 0},
	{(uint16_t)offsetof(MEDAL_UP, _filterLocBd), 0},
	{(uint16_t)offsetof(MEDAL_UP, _cacheBd), 0},
	{(uint16_t)offsetof(MEDAL_UP, _ct), 0},
	{(uint16_t)offsetof(MEDAL_UP, nativeProjection), 1},
	{(uint16_t)offsetof(MEDAL_UP, _hitBox), 0},
	{(uint16_t)offsetof(MEDAL_UP, holder), 0},
	{(uint16_t)offsetof(MEDAL_UP, focusRect), 1},
	{(uint16_t)offsetof(MEDAL_UP, contextMenu), 1},
	{(uint16_t)offsetof(MEDAL_UP, accessibilityImplementation), 0},
	{(uint16_t)offsetof(MEDAL_UP, _children), 0},
	{(uint16_t)offsetof(MEDAL_UP, _outline), 0},
	{(uint16_t)offsetof(MEDAL_UP, _still), 0},
	{(uint16_t)offsetof(MEDAL_UP, hitArea), 0},
	{(uint16_t)offsetof(MEDAL_UP, _soundTransform), 0},
	{(uint16_t)offsetof(MEDAL_UP, _graphics), 0},
	{(uint16_t)offsetof(MEDAL_UP, _dropTarget), 0},
	{(uint16_t)offsetof(MEDAL_UP, _swfShow), 1},
	{(uint16_t)offsetof(MEDAL_UP, _swfDraw), 1},
	{(uint16_t)offsetof(MEDAL_UP, _labelNames), 0},
	{(uint16_t)offsetof(MEDAL_UP, _labelFrames), 0},
	{(uint16_t)offsetof(MEDAL_UP, _labelNow), 0},
	{(uint16_t)offsetof(MEDAL_UP, _scripts), 1},
	{(uint16_t)offsetof(MEDAL_UP, _sceneNames), 0},
	{(uint16_t)offsetof(MEDAL_UP, _swfDrop), 1},
	{(uint16_t)offsetof(MEDAL_UP, _swfStream), 0},
	{(uint16_t)offsetof(MEDAL_UP, _scenes), 0},
	{(uint16_t)offsetof(MEDAL_UP, _sceneFrom), 0},
	{(uint16_t)offsetof(MEDAL_UP, medal), 0},
};
const As3Class MEDAL_UP_class = {
	"MEDAL_UP", &MovieClip_class, (void *(*)(void))MEDAL_UP_new,
	.gvt = &MEDAL_UP_gvt,
	.gcRefs = MEDAL_UP_gcRefs,
	.gcRefCount = 45,
};

MEDAL_UP *MEDAL_UP_new(void)
{
	if (!MEDAL_UP_inited)
		MEDAL_UP_static_init();
	MEDAL_UP *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MEDAL_UP_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	MEDAL_UP_ctor(self);
	return self;
}

void MEDAL_UP_ctor(MEDAL_UP *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)MEDAL_UP_frame1), any_num(5), any_fn(self, (void *)MEDAL_UP_frame6), any_num(11), any_fn(self, (void *)MEDAL_UP_frame12), any_num(32), any_fn(self, (void *)MEDAL_UP_frame33), any_num(33), any_fn(self, (void *)MEDAL_UP_frame34)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any MEDAL_UP_frame1(MEDAL_UP *self)
{
	AS3_SELF(self);
	if (as3_streq(as3_str_substr(AS3_NN(const char *, self->name), 0, 1), "b")) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
		as3_shown_bool(&self->visible, offsetof(MEDAL_UP, visible), false);
	} else {
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("on"), NULL);
	}
	return ANY_UNDEF;
}

Any MEDAL_UP_frame6(MEDAL_UP *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any MEDAL_UP_frame12(MEDAL_UP *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("medal_get")});
	}
	return ANY_UNDEF;
}

Any MEDAL_UP_frame33(MEDAL_UP *self)
{
	AS3_SELF(self);
	DisplayObjectContainer_removeChild((DisplayObjectContainer *)((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), (DisplayObject *)self);
	return ANY_UNDEF;
}

Any MEDAL_UP_frame34(MEDAL_UP *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	return ANY_UNDEF;
}

bool MEDAL_UP_inited;
void MEDAL_UP_static_init(void)
{
	if (MEDAL_UP_inited)
		return;
	MEDAL_UP_inited = true;
	MovieClip_static_init();
}
