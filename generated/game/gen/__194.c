/* grow_cube_v2_fla/__194.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */
static As3DynSite _dx33; /* a dynamic access's site */
static As3DynSite _dx34; /* a dynamic access's site */
static As3DynSite _dx35; /* a dynamic access's site */
static As3DynSite _dx36; /* a dynamic access's site */
static As3DynSite _dx37; /* a dynamic access's site */
static As3DynSite _dx38; /* a dynamic access's site */
static As3DynSite _dx39; /* a dynamic access's site */
static As3DynSite _dx40; /* a dynamic access's site */
static As3DynSite _dx41; /* a dynamic access's site */
static As3DynSite _dx42; /* a dynamic access's site */
static As3DynSite _dx43; /* a dynamic access's site */
static As3DynSite _dx44; /* a dynamic access's site */
static As3DynSite _dx45; /* a dynamic access's site */
static As3DynSite _dx46; /* a dynamic access's site */
static As3DynSite _dx47; /* a dynamic access's site */
static As3DynSite _dx48; /* a dynamic access's site */
static As3DynSite _dx49; /* a dynamic access's site */
static As3DynSite _dx50; /* a dynamic access's site */
static As3DynSite _dx51; /* a dynamic access's site */
static As3DynSite _dx52; /* a dynamic access's site */
static As3DynSite _dx53; /* a dynamic access's site */
static As3DynSite _dx54; /* a dynamic access's site */
static As3DynSite _dx55; /* a dynamic access's site */
static As3DynSite _dx56; /* a dynamic access's site */
static As3DynSite _dx57; /* a dynamic access's site */
static As3DynSite _dx58; /* a dynamic access's site */
static As3DynSite _dx59; /* a dynamic access's site */
static As3DynSite _dx60; /* a dynamic access's site */

static const GameVT __194_gvt = {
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
static const As3GcRef __194_gcRefs[] = {
	{(uint16_t)offsetof(__194, _dyn), 0},
	{(uint16_t)offsetof(__194, _listeners), 1},
	{(uint16_t)offsetof(__194, _dispatchTarget), 1},
	{(uint16_t)offsetof(__194, name), 0},
	{(uint16_t)offsetof(__194, _mask), 0},
	{(uint16_t)offsetof(__194, _maskOwner), 0},
	{(uint16_t)offsetof(__194, _parent), 0},
	{(uint16_t)offsetof(__194, loadedBy), 0},
	{(uint16_t)offsetof(__194, blendMode), 0},
	{(uint16_t)offsetof(__194, ownFilters), 0},
	{(uint16_t)offsetof(__194, scrollRect), 0},
	{(uint16_t)offsetof(__194, opaqueBackground), 1},
	{(uint16_t)offsetof(__194, accessibilityProperties), 1},
	{(uint16_t)offsetof(__194, scale9Grid), 0},
	{(uint16_t)offsetof(__194, _clipBd), 0},
	{(uint16_t)offsetof(__194, _filterBd), 0},
	{(uint16_t)offsetof(__194, _filterSrcBd), 0},
	{(uint16_t)offsetof(__194, _filterLocBd), 0},
	{(uint16_t)offsetof(__194, _cacheBd), 0},
	{(uint16_t)offsetof(__194, _ct), 0},
	{(uint16_t)offsetof(__194, nativeProjection), 1},
	{(uint16_t)offsetof(__194, _hitBox), 0},
	{(uint16_t)offsetof(__194, holder), 0},
	{(uint16_t)offsetof(__194, focusRect), 1},
	{(uint16_t)offsetof(__194, contextMenu), 1},
	{(uint16_t)offsetof(__194, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__194, _children), 0},
	{(uint16_t)offsetof(__194, _outline), 0},
	{(uint16_t)offsetof(__194, _still), 0},
	{(uint16_t)offsetof(__194, hitArea), 0},
	{(uint16_t)offsetof(__194, _soundTransform), 0},
	{(uint16_t)offsetof(__194, _graphics), 0},
	{(uint16_t)offsetof(__194, _dropTarget), 0},
	{(uint16_t)offsetof(__194, _swfShow), 1},
	{(uint16_t)offsetof(__194, _swfDraw), 1},
	{(uint16_t)offsetof(__194, _labelNames), 0},
	{(uint16_t)offsetof(__194, _labelFrames), 0},
	{(uint16_t)offsetof(__194, _labelNow), 0},
	{(uint16_t)offsetof(__194, _scripts), 1},
	{(uint16_t)offsetof(__194, _sceneNames), 0},
	{(uint16_t)offsetof(__194, _swfDrop), 1},
	{(uint16_t)offsetof(__194, _swfStream), 0},
	{(uint16_t)offsetof(__194, _scenes), 0},
	{(uint16_t)offsetof(__194, _sceneFrom), 0},
	{(uint16_t)offsetof(__194, hi), 0},
	{(uint16_t)offsetof(__194, m10), 0},
	{(uint16_t)offsetof(__194, MC_shoki), 1},
	{(uint16_t)offsetof(__194, k), 1},
	{(uint16_t)offsetof(__194, k_max), 1},
	{(uint16_t)offsetof(__194, i), 1},
};
const As3Class __194_class = {
	"__194", &MovieClip_class, (void *(*)(void))__194_new,
	.gvt = &__194_gvt,
	.gcRefs = __194_gcRefs,
	.gcRefCount = 50,
	.qualified = "grow_cube_v2_fla::__194",
};

__194 *__194_new(void)
{
	if (!__194_inited)
		__194_static_init();
	__194 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__194_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__194_ctor(self);
	return self;
}

void __194_ctor(__194 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__194_frame1), any_num(22), any_fn(self, (void *)__194_frame23), any_num(30), any_fn(self, (void *)__194_frame31), any_num(38), any_fn(self, (void *)__194_frame39), any_num(50), any_fn(self, (void *)__194_frame51), any_num(52), any_fn(self, (void *)__194_frame53), any_num(59), any_fn(self, (void *)__194_frame60), any_num(85), any_fn(self, (void *)__194_frame86), any_num(134), any_fn(self, (void *)__194_frame135), any_num(156), any_fn(self, (void *)__194_frame157), any_num(163), any_fn(self, (void *)__194_frame164), any_num(191), any_fn(self, (void *)__194_frame192)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __194_frame1(__194 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	AS3_STORE_WB_ANY(self->k, any_num(0));
	AS3_STORE_WB_ANY(self->k_max, any_num(4));
	MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	return ANY_UNDEF;
}

Any __194_frame23(__194 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "fire", any_num(1));
	dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __194_frame31(__194 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	}
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __194_frame39(__194 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __194_frame51(__194 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_set_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bigfire", any_num(1));
		if (any_eq(dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hashi"), any_num(2))) {
			dyn_callv_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "o1"), "gotoAndPlay", 1, (Any[]){any_str("fire_out")});
			dyn_set_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "o1"), "takusu", any_num(1));
		} else {
			dyn_callv_site(&_dx18, NULL, dyn_get_site(&_dx17, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
		}
	}
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __194_frame53(__194 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	if (any_to_num(self->k) < any_to_num(self->k_max)) {
		AS3_STORE_WB_ANY(self->k, any_num(((+(any_to_num(self->k))) + 1)));
		dyn_set_site(&_dx19, NULL, any_obj(self->hi), "go_on", any_num(1));
	} else {
		dyn_set_site(&_dx20, NULL, any_obj(self->hi), "go_on", any_num(2));
	}
	return ANY_UNDEF;
}

Any __194_frame60(__194 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self->hi, any_str("jump"), NULL);
	return ANY_UNDEF;
}

Any __194_frame86(__194 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx21, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bigfire", any_num(0));
	dyn_set_site(&_dx22, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "fire", any_num(0));
	if (any_eq(dyn_get_site(&_dx23, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m4"), any_num(2))) {
		dyn_callv_site(&_dx26, NULL, dyn_get_site(&_dx25, NULL, dyn_get_site(&_dx24, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "p4"), "gotoAndPlay", 1, (Any[]){any_str("fire")});
		MovieClip_gotoAndStop((MovieClip *)self, any_str("tsubo_ok"), NULL);
	} else if (any_eq(dyn_get_site(&_dx27, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "ike_ok"), any_num(1))) {
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("ikepocha"), NULL);
	} else {
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("uehe"), NULL);
	}
	return ANY_UNDEF;
}

Any __194_frame135(__194 *self)
{
	MovieClip *_t1;
	const char *_t2;
	AS3_SELF(self);
	dyn_callv_site(&_dx29, NULL, dyn_get_site(&_dx28, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_1"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
	dyn_callv_site(&_dx31, NULL, dyn_get_site(&_dx30, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_2"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
	dyn_callv_site(&_dx33, NULL, dyn_get_site(&_dx32, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_3"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
	dyn_callv_site(&_dx35, NULL, dyn_get_site(&_dx34, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_4"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
	dyn_callv_site(&_dx37, NULL, dyn_get_site(&_dx36, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_5"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
	dyn_callv_site(&_dx39, NULL, dyn_get_site(&_dx38, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_6"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
	dyn_callv_site(&_dx41, NULL, dyn_get_site(&_dx40, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_7"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
	dyn_callv_site(&_dx43, NULL, dyn_get_site(&_dx42, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_8"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
	dyn_callv_site(&_dx45, NULL, dyn_get_site(&_dx44, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_9"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
	dyn_callv_site(&_dx47, NULL, dyn_get_site(&_dx46, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "suigen"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
	if (any_eq(dyn_get_site(&_dx48, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "taki"), any_num(1))) {
		AS3_STORE_WB_ANY(self->i, any_num(10));
		while (any_to_num(self->i) < 27) {
			dyn_callv_site(&_dx49, NULL, (_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), _t2 = AS3_CAT("b1_", any_to_str(self->i)), dyn_index_in(NULL, any_obj(_t1), any_str(_t2))), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
			AS3_STORE_WB_ANY(self->i, any_num(((+(any_to_num(self->i))) + 1)));
		}
		dyn_callv_site(&_dx51, NULL, dyn_get_site(&_dx50, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "ootaki"), "gotoAndPlay", 1, (Any[]){any_str("kanbatsu")});
		dyn_set_site(&_dx52, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "taki", any_num(0));
	}
	dyn_set_site(&_dx53, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "ike_ok", any_num(0));
	dyn_set_site(&_dx54, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m10", any_num(0));
	dyn_set_site(&_dx55, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m2", any_num(0));
	MovieClip_gotoAndStop((MovieClip *)self, any_str("tsubo_ok"), NULL);
	return ANY_UNDEF;
}

Any __194_frame157(__194 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_set_site(&_dx56, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m10", any_num(0));
	}
	return ANY_UNDEF;
}

Any __194_frame164(__194 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx58, NULL, dyn_get_site(&_dx57, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	}
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any __194_frame192(__194 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx60, NULL, dyn_get_site(&_dx59, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	}
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

bool __194_inited;
void __194_static_init(void)
{
	if (__194_inited)
		return;
	__194_inited = true;
	MovieClip_static_init();
}
