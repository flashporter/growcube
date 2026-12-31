/* grow_cube_v2_fla/scpt__261.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT scpt__261_gvt = {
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
static const As3GcRef scpt__261_gcRefs[] = {
	{(uint16_t)offsetof(scpt__261, _dyn), 0},
	{(uint16_t)offsetof(scpt__261, _listeners), 1},
	{(uint16_t)offsetof(scpt__261, _dispatchTarget), 1},
	{(uint16_t)offsetof(scpt__261, name), 0},
	{(uint16_t)offsetof(scpt__261, _mask), 0},
	{(uint16_t)offsetof(scpt__261, _maskOwner), 0},
	{(uint16_t)offsetof(scpt__261, _parent), 0},
	{(uint16_t)offsetof(scpt__261, loadedBy), 0},
	{(uint16_t)offsetof(scpt__261, blendMode), 0},
	{(uint16_t)offsetof(scpt__261, ownFilters), 0},
	{(uint16_t)offsetof(scpt__261, scrollRect), 0},
	{(uint16_t)offsetof(scpt__261, opaqueBackground), 1},
	{(uint16_t)offsetof(scpt__261, accessibilityProperties), 1},
	{(uint16_t)offsetof(scpt__261, scale9Grid), 0},
	{(uint16_t)offsetof(scpt__261, _clipBd), 0},
	{(uint16_t)offsetof(scpt__261, _filterBd), 0},
	{(uint16_t)offsetof(scpt__261, _filterSrcBd), 0},
	{(uint16_t)offsetof(scpt__261, _filterLocBd), 0},
	{(uint16_t)offsetof(scpt__261, _cacheBd), 0},
	{(uint16_t)offsetof(scpt__261, _ct), 0},
	{(uint16_t)offsetof(scpt__261, _hitBox), 0},
	{(uint16_t)offsetof(scpt__261, holder), 0},
	{(uint16_t)offsetof(scpt__261, focusRect), 1},
	{(uint16_t)offsetof(scpt__261, contextMenu), 1},
	{(uint16_t)offsetof(scpt__261, accessibilityImplementation), 0},
	{(uint16_t)offsetof(scpt__261, _children), 0},
	{(uint16_t)offsetof(scpt__261, _outline), 0},
	{(uint16_t)offsetof(scpt__261, _still), 0},
	{(uint16_t)offsetof(scpt__261, hitArea), 0},
	{(uint16_t)offsetof(scpt__261, _soundTransform), 0},
	{(uint16_t)offsetof(scpt__261, _graphics), 0},
	{(uint16_t)offsetof(scpt__261, _dropTarget), 0},
	{(uint16_t)offsetof(scpt__261, _swfShow), 1},
	{(uint16_t)offsetof(scpt__261, _swfDraw), 1},
	{(uint16_t)offsetof(scpt__261, _labelNames), 0},
	{(uint16_t)offsetof(scpt__261, _labelFrames), 0},
	{(uint16_t)offsetof(scpt__261, _labelNow), 0},
	{(uint16_t)offsetof(scpt__261, _scripts), 1},
	{(uint16_t)offsetof(scpt__261, _sceneNames), 0},
	{(uint16_t)offsetof(scpt__261, _swfDrop), 1},
	{(uint16_t)offsetof(scpt__261, _swfStream), 0},
	{(uint16_t)offsetof(scpt__261, _scenes), 0},
	{(uint16_t)offsetof(scpt__261, _sceneFrom), 0},
	{(uint16_t)offsetof(scpt__261, MC_shoki), 1},
	{(uint16_t)offsetof(scpt__261, k), 1},
};
const As3Class scpt__261_class = {
	"scpt__261", &MovieClip_class, (void *(*)(void))scpt__261_new,
	.gvt = &scpt__261_gvt,
	.gcRefs = scpt__261_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::scpt__261",
};

scpt__261 *scpt__261_new(void)
{
	if (!scpt__261_inited)
		scpt__261_static_init();
	scpt__261 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &scpt__261_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	scpt__261_ctor(self);
	return self;
}

void scpt__261_ctor(scpt__261 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)scpt__261_frame1), any_num(2), any_fn(self, (void *)scpt__261_frame3), any_num(8), any_fn(self, (void *)scpt__261_frame9), any_num(10), any_fn(self, (void *)scpt__261_frame11), any_num(11), any_fn(self, (void *)scpt__261_frame12), any_num(19), any_fn(self, (void *)scpt__261_frame20)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any scpt__261_frame1(scpt__261 *self)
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

Any scpt__261_frame3(scpt__261 *self)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->k, any_num(1));
	return ANY_UNDEF;
}

Any scpt__261_frame9(scpt__261 *self)
{
	MovieClip *_t1;
	Any _t2;
	AS3_SELF(self);
	dyn_callv_site(&_dx3, NULL, (_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), _t2 = dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "d_name"), dyn_index_in(NULL, any_obj(_t1), _t2)), "gotoAndPlay", 1, (Any[]){any_str("on")});
	dyn_callv_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("shutsugen")});
	return ANY_UNDEF;
}

Any scpt__261_frame11(scpt__261 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any scpt__261_frame12(scpt__261 *self)
{
	MovieClip *_t1;
	Any _t2;
	Number _t3;
	Any _t4;
	AS3_SELF(self);
	if (any_to_num(self->k) < any_to_num(dyn_get_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "junban"), "length"))) {
		dyn_callv_site(&_dx8, NULL, (_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), _t4 = (_t2 = dyn_get_site(&_dx7, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "junban"), _t3 = (any_to_num(self->k) - 1), dyn_index_in(NULL, _t2, any_num(_t3))), dyn_index_in(NULL, any_obj(_t1), _t4)), "play", 0, NULL);
		AS3_STORE_WB_ANY(self->k, any_num(((+(any_to_num(self->k))) + 1)));
		MovieClip_gotoAndStop((MovieClip *)self, any_str("be"), NULL);
	} else {
		if (any_eq(dyn_get_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hobbit"), any_num(1))) {
			MovieClip_play((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
		} else {
			dyn_callv_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "end", 0, NULL);
		}
		MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	}
	return ANY_UNDEF;
}

Any scpt__261_frame20(scpt__261 *self)
{
	MovieClip *_t1;
	Any _t2;
	Number _t3;
	Any _t4;
	AS3_SELF(self);
	if (any_to_num(self->k) < any_to_num(dyn_get_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "junban"), "length"))) {
		dyn_callv_site(&_dx14, NULL, (_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), _t4 = (_t2 = dyn_get_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "junban"), _t3 = (any_to_num(self->k) - 1), dyn_index_in(NULL, _t2, any_num(_t3))), dyn_index_in(NULL, any_obj(_t1), _t4)), "play", 0, NULL);
		AS3_STORE_WB_ANY(self->k, any_num(((+(any_to_num(self->k))) + 1)));
		MovieClip_gotoAndStop((MovieClip *)self, any_str("be"), NULL);
	} else {
		if (any_eq(dyn_get_site(&_dx15, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hobbit"), any_num(1))) {
			MovieClip_play((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
		} else {
			dyn_callv_site(&_dx16, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "end", 0, NULL);
		}
		MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	}
	return ANY_UNDEF;
}

bool scpt__261_inited;
void scpt__261_static_init(void)
{
	if (scpt__261_inited)
		return;
	scpt__261_inited = true;
	MovieClip_static_init();
}
