/* grow_cube_v2_fla/Timeline_322.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */

static const GameVT Timeline_322_gvt = {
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
static const As3GcRef Timeline_322_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_322, _dyn), 0},
	{(uint16_t)offsetof(Timeline_322, _listeners), 1},
	{(uint16_t)offsetof(Timeline_322, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_322, name), 0},
	{(uint16_t)offsetof(Timeline_322, _mask), 0},
	{(uint16_t)offsetof(Timeline_322, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_322, _parent), 0},
	{(uint16_t)offsetof(Timeline_322, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_322, blendMode), 0},
	{(uint16_t)offsetof(Timeline_322, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_322, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_322, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_322, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_322, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_322, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_322, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_322, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_322, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_322, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_322, _ct), 0},
	{(uint16_t)offsetof(Timeline_322, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_322, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_322, holder), 0},
	{(uint16_t)offsetof(Timeline_322, focusRect), 1},
	{(uint16_t)offsetof(Timeline_322, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_322, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_322, _children), 0},
	{(uint16_t)offsetof(Timeline_322, _outline), 0},
	{(uint16_t)offsetof(Timeline_322, _still), 0},
	{(uint16_t)offsetof(Timeline_322, hitArea), 0},
	{(uint16_t)offsetof(Timeline_322, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_322, _graphics), 0},
	{(uint16_t)offsetof(Timeline_322, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_322, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_322, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_322, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_322, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_322, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_322, _scripts), 1},
	{(uint16_t)offsetof(Timeline_322, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_322, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_322, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_322, _scenes), 0},
	{(uint16_t)offsetof(Timeline_322, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_322, nemuke), 0},
	{(uint16_t)offsetof(Timeline_322, m2), 0},
	{(uint16_t)offsetof(Timeline_322, ttt), 0},
	{(uint16_t)offsetof(Timeline_322, koudou), 1},
};
const As3Class Timeline_322_class = {
	"Timeline_322", &MovieClip_class, (void *(*)(void))Timeline_322_new,
	.gvt = &Timeline_322_gvt,
	.gcRefs = Timeline_322_gcRefs,
	.gcRefCount = 48,
	.qualified = "grow_cube_v2_fla::Timeline_322",
};

Timeline_322 *Timeline_322_new(void)
{
	if (!Timeline_322_inited)
		Timeline_322_static_init();
	Timeline_322 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_322_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_322_ctor(self);
	return self;
}

void Timeline_322_ctor(Timeline_322 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_322_frame1), any_num(24), any_fn(self, (void *)Timeline_322_frame25), any_num(30), any_fn(self, (void *)Timeline_322_frame31), any_num(53), any_fn(self, (void *)Timeline_322_frame54), any_num(57), any_fn(self, (void *)Timeline_322_frame58), any_num(65), any_fn(self, (void *)Timeline_322_frame66), any_num(97), any_fn(self, (void *)Timeline_322_frame98)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_322_frame1(Timeline_322 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	}
	return ANY_UNDEF;
}

Any Timeline_322_frame25(Timeline_322 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

Any Timeline_322_frame31(Timeline_322 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_set_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "neteru", any_num(0));
	}
	return ANY_UNDEF;
}

Any Timeline_322_frame54(Timeline_322 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
		if (any_eq(dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "yakuwari"), any_num(1))) {
			MovieClip_prevFrame((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
		} else if ((any_eq(dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "suigen"), any_num(0)) && any_eq(dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m3"), any_num(1))) && any_eq(dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m7"), any_num(2))) {
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("koudou_on"), NULL);
			dyn_set_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hobbit_paip_in", any_num(1));
			AS3_STORE_WB_ANY(self->koudou, any_str("paip"));
		} else if (any_eq(dyn_get_site(&_dx7, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "suigen"), any_num(0)) && any_eq(dyn_get_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m5"), any_num(1))) {
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("koudou_on"), NULL);
			dyn_set_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "catch_chu", any_num(1));
			AS3_STORE_WB_ANY(self->koudou, any_str("catch_ball"));
		} else {
			dyn_callv_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "end", 0, NULL);
			MovieClip_prevFrame((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
		}
	}
	return ANY_UNDEF;
}

Any Timeline_322_frame58(Timeline_322 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (as3_streq(any_to_str(self->koudou), "paip")) {
			dyn_callv_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "h_catch"), "gotoAndPlay", 1, (Any[]){any_str("paip_go")});
		} else {
			dyn_callv_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "h_catch"), "gotoAndPlay", 1, (Any[]){any_str("on")});
		}
		MovieClip_play((MovieClip *)self);
	}
	return ANY_UNDEF;
}

Any Timeline_322_frame66(Timeline_322 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

Any Timeline_322_frame98(Timeline_322 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
		dyn_callv_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "h_catch"), "gotoAndPlay", 1, (Any[]){any_str("ore_no_turn")});
	}
	return ANY_UNDEF;
}

bool Timeline_322_inited;
void Timeline_322_static_init(void)
{
	if (Timeline_322_inited)
		return;
	Timeline_322_inited = true;
	MovieClip_static_init();
}
