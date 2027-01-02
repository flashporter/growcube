/* grow_cube_v2_fla/SEm_34.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT SEm_34_gvt = {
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
static const As3GcRef SEm_34_gcRefs[] = {
	{(uint16_t)offsetof(SEm_34, _dyn), 0},
	{(uint16_t)offsetof(SEm_34, _listeners), 1},
	{(uint16_t)offsetof(SEm_34, _dispatchTarget), 1},
	{(uint16_t)offsetof(SEm_34, name), 0},
	{(uint16_t)offsetof(SEm_34, _mask), 0},
	{(uint16_t)offsetof(SEm_34, _maskOwner), 0},
	{(uint16_t)offsetof(SEm_34, _parent), 0},
	{(uint16_t)offsetof(SEm_34, loadedBy), 0},
	{(uint16_t)offsetof(SEm_34, blendMode), 0},
	{(uint16_t)offsetof(SEm_34, ownFilters), 0},
	{(uint16_t)offsetof(SEm_34, scrollRect), 0},
	{(uint16_t)offsetof(SEm_34, opaqueBackground), 1},
	{(uint16_t)offsetof(SEm_34, accessibilityProperties), 1},
	{(uint16_t)offsetof(SEm_34, scale9Grid), 0},
	{(uint16_t)offsetof(SEm_34, _clipBd), 0},
	{(uint16_t)offsetof(SEm_34, _filterBd), 0},
	{(uint16_t)offsetof(SEm_34, _filterSrcBd), 0},
	{(uint16_t)offsetof(SEm_34, _filterLocBd), 0},
	{(uint16_t)offsetof(SEm_34, _cacheBd), 0},
	{(uint16_t)offsetof(SEm_34, _ct), 0},
	{(uint16_t)offsetof(SEm_34, nativeProjection), 1},
	{(uint16_t)offsetof(SEm_34, _hitBox), 0},
	{(uint16_t)offsetof(SEm_34, holder), 0},
	{(uint16_t)offsetof(SEm_34, focusRect), 1},
	{(uint16_t)offsetof(SEm_34, contextMenu), 1},
	{(uint16_t)offsetof(SEm_34, accessibilityImplementation), 0},
	{(uint16_t)offsetof(SEm_34, _children), 0},
	{(uint16_t)offsetof(SEm_34, _outline), 0},
	{(uint16_t)offsetof(SEm_34, _still), 0},
	{(uint16_t)offsetof(SEm_34, hitArea), 0},
	{(uint16_t)offsetof(SEm_34, _soundTransform), 0},
	{(uint16_t)offsetof(SEm_34, _graphics), 0},
	{(uint16_t)offsetof(SEm_34, _dropTarget), 0},
	{(uint16_t)offsetof(SEm_34, _swfShow), 1},
	{(uint16_t)offsetof(SEm_34, _swfDraw), 1},
	{(uint16_t)offsetof(SEm_34, _labelNames), 0},
	{(uint16_t)offsetof(SEm_34, _labelFrames), 0},
	{(uint16_t)offsetof(SEm_34, _labelNow), 0},
	{(uint16_t)offsetof(SEm_34, _scripts), 1},
	{(uint16_t)offsetof(SEm_34, _sceneNames), 0},
	{(uint16_t)offsetof(SEm_34, _swfDrop), 1},
	{(uint16_t)offsetof(SEm_34, _swfStream), 0},
	{(uint16_t)offsetof(SEm_34, _scenes), 0},
	{(uint16_t)offsetof(SEm_34, _sceneFrom), 0},
	{(uint16_t)offsetof(SEm_34, se_off_btn), 0},
	{(uint16_t)offsetof(SEm_34, se_on_btn), 0},
};
const As3Class SEm_34_class = {
	"SEm_34", &MovieClip_class, (void *(*)(void))SEm_34_new,
	.gvt = &SEm_34_gvt,
	.gcRefs = SEm_34_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::SEm_34",
};

SEm_34 *SEm_34_new(void)
{
	if (!SEm_34_inited)
		SEm_34_static_init();
	SEm_34 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SEm_34_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	SEm_34_ctor(self);
	return self;
}

void SEm_34_ctor(SEm_34 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)SEm_34_frame1), any_num(6), any_fn(self, (void *)SEm_34_frame7)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void SEm_34_se_off_F(SEm_34 *self, Any param1)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
	dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_on", any_bool(false));
	dyn_callv_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "save_F", 3, (Any[]){any_str("S_iroiro"), any_str("se_on"), dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_on")});
	V_EventDispatcher_removeEventListener(self->se_off_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)SEm_34_se_off_F), false);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("OFF"), NULL);
}

void SEm_34_se_on_F(SEm_34 *self, Any param1)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
	dyn_set_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_on", any_bool(true));
	dyn_callv_site(&_dx7, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "save_F", 3, (Any[]){any_str("S_iroiro"), any_str("se_on"), dyn_get_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_on")});
	V_EventDispatcher_removeEventListener(self->se_on_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)SEm_34_se_on_F), false);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("ON"), NULL);
}

Any SEm_34_frame1(SEm_34 *self)
{
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_on"), any_bool(false))) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("OFF"), NULL);
	} else {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("ON"), NULL);
	}
	V_EventDispatcher_addEventListener(self->se_off_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)SEm_34_se_off_F), false, 0, false);
	return ANY_UNDEF;
}

Any SEm_34_frame7(SEm_34 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self->se_on_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)SEm_34_se_on_F), false, 0, false);
	return ANY_UNDEF;
}

bool SEm_34_inited;
void SEm_34_static_init(void)
{
	if (SEm_34_inited)
		return;
	SEm_34_inited = true;
	MovieClip_static_init();
}
