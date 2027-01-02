/* grow_cube_v2_fla/Timeline_239.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT Timeline_239_gvt = {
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
static const As3GcRef Timeline_239_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_239, _dyn), 0},
	{(uint16_t)offsetof(Timeline_239, _listeners), 1},
	{(uint16_t)offsetof(Timeline_239, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_239, name), 0},
	{(uint16_t)offsetof(Timeline_239, _mask), 0},
	{(uint16_t)offsetof(Timeline_239, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_239, _parent), 0},
	{(uint16_t)offsetof(Timeline_239, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_239, blendMode), 0},
	{(uint16_t)offsetof(Timeline_239, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_239, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_239, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_239, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_239, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_239, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_239, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_239, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_239, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_239, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_239, _ct), 0},
	{(uint16_t)offsetof(Timeline_239, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_239, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_239, holder), 0},
	{(uint16_t)offsetof(Timeline_239, focusRect), 1},
	{(uint16_t)offsetof(Timeline_239, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_239, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_239, _children), 0},
	{(uint16_t)offsetof(Timeline_239, _outline), 0},
	{(uint16_t)offsetof(Timeline_239, _still), 0},
	{(uint16_t)offsetof(Timeline_239, hitArea), 0},
	{(uint16_t)offsetof(Timeline_239, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_239, _graphics), 0},
	{(uint16_t)offsetof(Timeline_239, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_239, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_239, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_239, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_239, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_239, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_239, _scripts), 1},
	{(uint16_t)offsetof(Timeline_239, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_239, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_239, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_239, _scenes), 0},
	{(uint16_t)offsetof(Timeline_239, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_239, k_org), 1},
	{(uint16_t)offsetof(Timeline_239, k), 1},
};
const As3Class Timeline_239_class = {
	"Timeline_239", &MovieClip_class, (void *(*)(void))Timeline_239_new,
	.gvt = &Timeline_239_gvt,
	.gcRefs = Timeline_239_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::Timeline_239",
};

Timeline_239 *Timeline_239_new(void)
{
	if (!Timeline_239_inited)
		Timeline_239_static_init();
	Timeline_239 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_239_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_239_ctor(self);
	return self;
}

void Timeline_239_ctor(Timeline_239 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_239_frame1), any_num(6), any_fn(self, (void *)Timeline_239_frame7)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void Timeline_239_enter_F(Timeline_239 *self, Any param1)
{
	AS3_SELF(self);
	if (as3_floor((Math_random() * any_to_num(self->k))) == 0) {
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)Timeline_239_enter_F), false);
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("mabataki"), NULL);
		dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "me2"), "gotoAndPlay", 1, (Any[]){any_str("mabataki")});
	}
}

Any Timeline_239_frame1(Timeline_239 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
		if (as3_streq(self->name, "me1")) {
			AS3_STORE_WB_ANY(self->k_org, any_num(100));
			AS3_STORE_WB_ANY(self->k, self->k_org);
			V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)Timeline_239_enter_F), false, 0, false);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_239_frame7(Timeline_239 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	} else {
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

bool Timeline_239_inited;
void Timeline_239_static_init(void)
{
	if (Timeline_239_inited)
		return;
	Timeline_239_inited = true;
	MovieClip_static_init();
}
