/* grow_cube_v2_fla/scpt__270.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx61; /* a dynamic access's site */
static As3DynSite _dx62; /* a dynamic access's site */
static As3DynSite _dx63; /* a dynamic access's site */
static As3DynSite _dx64; /* a dynamic access's site */
static As3DynSite _dx65; /* a dynamic access's site */
static As3DynSite _dx66; /* a dynamic access's site */
static As3DynSite _dx67; /* a dynamic access's site */
static As3DynSite _dx68; /* a dynamic access's site */
static As3DynSite _dx69; /* a dynamic access's site */
static As3DynSite _dx70; /* a dynamic access's site */
static As3DynSite _dx71; /* a dynamic access's site */
static As3DynSite _dx72; /* a dynamic access's site */
static As3DynSite _dx73; /* a dynamic access's site */
static As3DynSite _dx74; /* a dynamic access's site */
static As3DynSite _dx75; /* a dynamic access's site */
static As3DynSite _dx76; /* a dynamic access's site */
static As3DynSite _dx77; /* a dynamic access's site */
static As3DynSite _dx78; /* a dynamic access's site */
static As3DynSite _dx79; /* a dynamic access's site */
static As3DynSite _dx80; /* a dynamic access's site */
static As3DynSite _dx81; /* a dynamic access's site */
static As3DynSite _dx82; /* a dynamic access's site */
static As3DynSite _dx83; /* a dynamic access's site */
static As3DynSite _dx84; /* a dynamic access's site */

static const GameVT scpt__270_gvt = {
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
static const As3GcRef scpt__270_gcRefs[] = {
	{(uint16_t)offsetof(scpt__270, _dyn), 0},
	{(uint16_t)offsetof(scpt__270, _listeners), 1},
	{(uint16_t)offsetof(scpt__270, _dispatchTarget), 1},
	{(uint16_t)offsetof(scpt__270, name), 0},
	{(uint16_t)offsetof(scpt__270, _mask), 0},
	{(uint16_t)offsetof(scpt__270, _maskOwner), 0},
	{(uint16_t)offsetof(scpt__270, _parent), 0},
	{(uint16_t)offsetof(scpt__270, loadedBy), 0},
	{(uint16_t)offsetof(scpt__270, blendMode), 0},
	{(uint16_t)offsetof(scpt__270, ownFilters), 0},
	{(uint16_t)offsetof(scpt__270, scrollRect), 0},
	{(uint16_t)offsetof(scpt__270, opaqueBackground), 1},
	{(uint16_t)offsetof(scpt__270, accessibilityProperties), 1},
	{(uint16_t)offsetof(scpt__270, scale9Grid), 0},
	{(uint16_t)offsetof(scpt__270, _clipBd), 0},
	{(uint16_t)offsetof(scpt__270, _filterBd), 0},
	{(uint16_t)offsetof(scpt__270, _filterSrcBd), 0},
	{(uint16_t)offsetof(scpt__270, _filterLocBd), 0},
	{(uint16_t)offsetof(scpt__270, _cacheBd), 0},
	{(uint16_t)offsetof(scpt__270, _ct), 0},
	{(uint16_t)offsetof(scpt__270, nativeProjection), 1},
	{(uint16_t)offsetof(scpt__270, _hitBox), 0},
	{(uint16_t)offsetof(scpt__270, holder), 0},
	{(uint16_t)offsetof(scpt__270, focusRect), 1},
	{(uint16_t)offsetof(scpt__270, contextMenu), 1},
	{(uint16_t)offsetof(scpt__270, accessibilityImplementation), 0},
	{(uint16_t)offsetof(scpt__270, _children), 0},
	{(uint16_t)offsetof(scpt__270, _outline), 0},
	{(uint16_t)offsetof(scpt__270, _still), 0},
	{(uint16_t)offsetof(scpt__270, hitArea), 0},
	{(uint16_t)offsetof(scpt__270, _soundTransform), 0},
	{(uint16_t)offsetof(scpt__270, _graphics), 0},
	{(uint16_t)offsetof(scpt__270, _dropTarget), 0},
	{(uint16_t)offsetof(scpt__270, _swfShow), 1},
	{(uint16_t)offsetof(scpt__270, _swfDraw), 1},
	{(uint16_t)offsetof(scpt__270, _labelNames), 0},
	{(uint16_t)offsetof(scpt__270, _labelFrames), 0},
	{(uint16_t)offsetof(scpt__270, _labelNow), 0},
	{(uint16_t)offsetof(scpt__270, _scripts), 1},
	{(uint16_t)offsetof(scpt__270, _sceneNames), 0},
	{(uint16_t)offsetof(scpt__270, _swfDrop), 1},
	{(uint16_t)offsetof(scpt__270, _swfStream), 0},
	{(uint16_t)offsetof(scpt__270, _scenes), 0},
	{(uint16_t)offsetof(scpt__270, _sceneFrom), 0},
	{(uint16_t)offsetof(scpt__270, MC_shoki), 1},
	{(uint16_t)offsetof(scpt__270, k), 1},
};
const As3Class scpt__270_class = {
	"scpt__270", &MovieClip_class, (void *(*)(void))scpt__270_new,
	.gvt = &scpt__270_gvt,
	.gcRefs = scpt__270_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::scpt__270",
};

scpt__270 *scpt__270_new(void)
{
	if (!scpt__270_inited)
		scpt__270_static_init();
	scpt__270 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &scpt__270_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	scpt__270_ctor(self);
	return self;
}

void scpt__270_ctor(scpt__270 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)scpt__270_frame1), any_num(1), any_fn(self, (void *)scpt__270_frame2), any_num(2), any_fn(self, (void *)scpt__270_frame3), any_num(3), any_fn(self, (void *)scpt__270_frame4), any_num(4), any_fn(self, (void *)scpt__270_frame5), any_num(5), any_fn(self, (void *)scpt__270_frame6), any_num(6), any_fn(self, (void *)scpt__270_frame7), any_num(7), any_fn(self, (void *)scpt__270_frame8), any_num(8), any_fn(self, (void *)scpt__270_frame9), any_num(9), any_fn(self, (void *)scpt__270_frame10), any_num(10), any_fn(self, (void *)scpt__270_frame11), any_num(11), any_fn(self, (void *)scpt__270_frame12), any_num(12), any_fn(self, (void *)scpt__270_frame13), any_num(13), any_fn(self, (void *)scpt__270_frame14), any_num(14), any_fn(self, (void *)scpt__270_frame15), any_num(15), any_fn(self, (void *)scpt__270_frame16), any_num(16), any_fn(self, (void *)scpt__270_frame17), any_num(17), any_fn(self, (void *)scpt__270_frame18), any_num(20), any_fn(self, (void *)scpt__270_frame21), any_num(21), any_fn(self, (void *)scpt__270_frame22), any_num(23), any_fn(self, (void *)scpt__270_frame24), any_num(24), any_fn(self, (void *)scpt__270_frame25), any_num(29), any_fn(self, (void *)scpt__270_frame30)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any scpt__270_frame1(scpt__270 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	MovieClip_stop((MovieClip *)self);
	AS3_STORE_WB_ANY(self->k, any_num(10));
	return ANY_UNDEF;
}

Any scpt__270_frame2(scpt__270 *self)
{
	Any _t1;
	const char *_t2;
	AS3_SELF(self);
	self->i = 1;
	while ((int64_t)self->i <= (int64_t)9) {
		dyn_callv_site(&_dx3, NULL, (_t1 = dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), _t2 = AS3_CAT("b1_", as3_num_str(self->i)), dyn_index_in(NULL, _t1, any_str(_t2))), "gotoAndPlay", 1, (Any[]){any_str("gold")});
		++self->i;
	}
	return ANY_UNDEF;
}

Any scpt__270_frame3(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_26"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame4(scpt__270 *self)
{
	MovieClip *_t1;
	const char *_t2;
	AS3_SELF(self);
	dyn_callv_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_F", 1, (Any[]){any_str("lvl3")});
	dyn_callv_site(&_dx7, NULL, (_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), _t2 = AS3_CAT("b1_", any_to_str(self->k)), dyn_index_in(NULL, any_obj(_t1), any_str(_t2))), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame5(scpt__270 *self)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->k, any_add(self->k, any_num(1)));
	if (any_to_num(self->k) >= 26) {
		dyn_callv_site(&_dx10, NULL, dyn_get_site(&_dx9, NULL, dyn_get_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "ootaki"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	} else {
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("on2"), NULL);
	}
	return ANY_UNDEF;
}

Any scpt__270_frame6(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_64"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame7(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx14, NULL, dyn_get_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_30"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame8(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_27"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	dyn_callv_site(&_dx18, NULL, dyn_get_site(&_dx17, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_28"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	dyn_callv_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b1_29"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame9(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx22, NULL, dyn_get_site(&_dx21, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b2_5"), "gotoAndPlay", 1, (Any[]){any_str("gold2")});
	dyn_callv_site(&_dx24, NULL, dyn_get_site(&_dx23, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b2_6"), "gotoAndPlay", 1, (Any[]){any_str("gold2")});
	dyn_callv_site(&_dx26, NULL, dyn_get_site(&_dx25, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b2_7"), "gotoAndPlay", 1, (Any[]){any_str("gold2")});
	return ANY_UNDEF;
}

Any scpt__270_frame10(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx28, NULL, dyn_get_site(&_dx27, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b3_28"), "gotoAndPlay", 1, (Any[]){any_str("gold2")});
	dyn_callv_site(&_dx30, NULL, dyn_get_site(&_dx29, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b3_29"), "gotoAndPlay", 1, (Any[]){any_str("gold2")});
	dyn_callv_site(&_dx32, NULL, dyn_get_site(&_dx31, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b3_30"), "gotoAndPlay", 1, (Any[]){any_str("gold2")});
	return ANY_UNDEF;
}

Any scpt__270_frame11(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx34, NULL, dyn_get_site(&_dx33, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b5_22"), "gotoAndPlay", 1, (Any[]){any_str("gold3")});
	dyn_callv_site(&_dx36, NULL, dyn_get_site(&_dx35, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b5_23"), "gotoAndPlay", 1, (Any[]){any_str("gold3")});
	dyn_callv_site(&_dx38, NULL, dyn_get_site(&_dx37, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b5_24"), "gotoAndPlay", 1, (Any[]){any_str("gold3")});
	return ANY_UNDEF;
}

Any scpt__270_frame12(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx40, NULL, dyn_get_site(&_dx39, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b4_20"), "gotoAndPlay", 1, (Any[]){any_str("gold3")});
	dyn_callv_site(&_dx42, NULL, dyn_get_site(&_dx41, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b4_21"), "gotoAndPlay", 1, (Any[]){any_str("gold3")});
	dyn_callv_site(&_dx44, NULL, dyn_get_site(&_dx43, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b4_22"), "gotoAndPlay", 1, (Any[]){any_str("gold3")});
	return ANY_UNDEF;
}

Any scpt__270_frame13(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx46, NULL, dyn_get_site(&_dx45, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_13"), "gotoAndPlay", 1, (Any[]){any_str("gold2")});
	dyn_callv_site(&_dx48, NULL, dyn_get_site(&_dx47, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_14"), "gotoAndPlay", 1, (Any[]){any_str("gold2")});
	dyn_callv_site(&_dx50, NULL, dyn_get_site(&_dx49, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_15"), "gotoAndPlay", 1, (Any[]){any_str("gold2")});
	return ANY_UNDEF;
}

Any scpt__270_frame14(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx52, NULL, dyn_get_site(&_dx51, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_10"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	dyn_callv_site(&_dx54, NULL, dyn_get_site(&_dx53, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_11"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	dyn_callv_site(&_dx56, NULL, dyn_get_site(&_dx55, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_12"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame15(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx58, NULL, dyn_get_site(&_dx57, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_7"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	dyn_callv_site(&_dx60, NULL, dyn_get_site(&_dx59, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_8"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	dyn_callv_site(&_dx62, NULL, dyn_get_site(&_dx61, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_9"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame16(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx64, NULL, dyn_get_site(&_dx63, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_2"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	dyn_callv_site(&_dx66, NULL, dyn_get_site(&_dx65, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_3"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	dyn_callv_site(&_dx68, NULL, dyn_get_site(&_dx67, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_4"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame17(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx70, NULL, dyn_get_site(&_dx69, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_5"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	dyn_callv_site(&_dx72, NULL, dyn_get_site(&_dx71, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_1"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame18(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx74, NULL, dyn_get_site(&_dx73, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "daiza01"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	dyn_callv_site(&_dx76, NULL, dyn_get_site(&_dx75, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_6"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame21(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx78, NULL, dyn_get_site(&_dx77, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_16"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame22(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx80, NULL, dyn_get_site(&_dx79, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "daiza02"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame24(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx82, NULL, dyn_get_site(&_dx81, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "b6_17"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame25(scpt__270 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx84, NULL, dyn_get_site(&_dx83, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "daiza03"), "gotoAndPlay", 1, (Any[]){any_str("gold")});
	return ANY_UNDEF;
}

Any scpt__270_frame30(scpt__270 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool scpt__270_inited;
void scpt__270_static_init(void)
{
	if (scpt__270_inited)
		return;
	scpt__270_inited = true;
	MovieClip_static_init();
}
