/* grow_cube_v2_fla/BGMm_37.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT BGMm_37_gvt = {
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
static const As3GcRef BGMm_37_gcRefs[] = {
	{(uint16_t)offsetof(BGMm_37, _dyn), 0},
	{(uint16_t)offsetof(BGMm_37, _listeners), 1},
	{(uint16_t)offsetof(BGMm_37, _dispatchTarget), 1},
	{(uint16_t)offsetof(BGMm_37, name), 0},
	{(uint16_t)offsetof(BGMm_37, _mask), 0},
	{(uint16_t)offsetof(BGMm_37, _maskOwner), 0},
	{(uint16_t)offsetof(BGMm_37, _parent), 0},
	{(uint16_t)offsetof(BGMm_37, loadedBy), 0},
	{(uint16_t)offsetof(BGMm_37, blendMode), 0},
	{(uint16_t)offsetof(BGMm_37, ownFilters), 0},
	{(uint16_t)offsetof(BGMm_37, scrollRect), 0},
	{(uint16_t)offsetof(BGMm_37, opaqueBackground), 1},
	{(uint16_t)offsetof(BGMm_37, accessibilityProperties), 1},
	{(uint16_t)offsetof(BGMm_37, scale9Grid), 0},
	{(uint16_t)offsetof(BGMm_37, _clipBd), 0},
	{(uint16_t)offsetof(BGMm_37, _filterBd), 0},
	{(uint16_t)offsetof(BGMm_37, _filterSrcBd), 0},
	{(uint16_t)offsetof(BGMm_37, _filterLocBd), 0},
	{(uint16_t)offsetof(BGMm_37, _cacheBd), 0},
	{(uint16_t)offsetof(BGMm_37, _ct), 0},
	{(uint16_t)offsetof(BGMm_37, nativeProjection), 1},
	{(uint16_t)offsetof(BGMm_37, _hitBox), 0},
	{(uint16_t)offsetof(BGMm_37, holder), 0},
	{(uint16_t)offsetof(BGMm_37, focusRect), 1},
	{(uint16_t)offsetof(BGMm_37, contextMenu), 1},
	{(uint16_t)offsetof(BGMm_37, accessibilityImplementation), 0},
	{(uint16_t)offsetof(BGMm_37, _children), 0},
	{(uint16_t)offsetof(BGMm_37, _outline), 0},
	{(uint16_t)offsetof(BGMm_37, _still), 0},
	{(uint16_t)offsetof(BGMm_37, hitArea), 0},
	{(uint16_t)offsetof(BGMm_37, _soundTransform), 0},
	{(uint16_t)offsetof(BGMm_37, _graphics), 0},
	{(uint16_t)offsetof(BGMm_37, _dropTarget), 0},
	{(uint16_t)offsetof(BGMm_37, _swfShow), 1},
	{(uint16_t)offsetof(BGMm_37, _swfDraw), 1},
	{(uint16_t)offsetof(BGMm_37, _labelNames), 0},
	{(uint16_t)offsetof(BGMm_37, _labelFrames), 0},
	{(uint16_t)offsetof(BGMm_37, _labelNow), 0},
	{(uint16_t)offsetof(BGMm_37, _scripts), 1},
	{(uint16_t)offsetof(BGMm_37, _sceneNames), 0},
	{(uint16_t)offsetof(BGMm_37, _swfDrop), 1},
	{(uint16_t)offsetof(BGMm_37, _swfStream), 0},
	{(uint16_t)offsetof(BGMm_37, _scenes), 0},
	{(uint16_t)offsetof(BGMm_37, _sceneFrom), 0},
	{(uint16_t)offsetof(BGMm_37, bgm_off_btn), 0},
	{(uint16_t)offsetof(BGMm_37, bgm_on_btn), 0},
};
const As3Class BGMm_37_class = {
	"BGMm_37", &MovieClip_class, (void *(*)(void))BGMm_37_new,
	.gvt = &BGMm_37_gvt,
	.gcRefs = BGMm_37_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::BGMm_37",
};

BGMm_37 *BGMm_37_new(void)
{
	if (!BGMm_37_inited)
		BGMm_37_static_init();
	BGMm_37 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BGMm_37_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	BGMm_37_ctor(self);
	return self;
}

void BGMm_37_ctor(BGMm_37 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)BGMm_37_frame1), any_num(6), any_fn(self, (void *)BGMm_37_frame7)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void BGMm_37_bgm_off_F(BGMm_37 *self, Any param1)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
		dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_on", any_bool(false));
		dyn_callv_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "save_F", 3, (Any[]){any_str("S_iroiro"), any_str("bgm_on"), dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_on")});
		dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "s_bgm"), "gotoAndPlay", 1, (Any[]){any_str("OFF")});
		V_EventDispatcher_removeEventListener(self->bgm_off_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)BGMm_37_bgm_off_F), false);
		MovieClip_gotoAndStop((MovieClip *)self, any_str("OFF"), NULL);
	}
}

void BGMm_37_bgm_on_F(BGMm_37 *self, Any param1)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx7, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
		dyn_set_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_on", any_bool(true));
		dyn_callv_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "save_F", 3, (Any[]){any_str("S_iroiro"), any_str("bgm_on"), dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_on")});
		dyn_callv_site(&_dx11, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_F", 1, (Any[]){dyn_get_site(&_dx12, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "now_bgm")});
		V_EventDispatcher_removeEventListener(self->bgm_on_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)BGMm_37_bgm_on_F), false);
		MovieClip_gotoAndStop((MovieClip *)self, any_str("ON"), NULL);
	}
}

Any BGMm_37_frame1(BGMm_37 *self)
{
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_on"), any_bool(false))) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("OFF"), NULL);
	} else {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("ON"), NULL);
	}
	V_EventDispatcher_addEventListener(self->bgm_off_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)BGMm_37_bgm_off_F), false, 0, false);
	return ANY_UNDEF;
}

Any BGMm_37_frame7(BGMm_37 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self->bgm_on_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)BGMm_37_bgm_on_F), false, 0, false);
	return ANY_UNDEF;
}

bool BGMm_37_inited;
void BGMm_37_static_init(void)
{
	if (BGMm_37_inited)
		return;
	BGMm_37_inited = true;
	MovieClip_static_init();
}
