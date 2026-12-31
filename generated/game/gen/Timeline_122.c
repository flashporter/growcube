/* grow_cube_v2_fla/Timeline_122.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT Timeline_122_gvt = {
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
static const As3GcRef Timeline_122_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_122, _dyn), 0},
	{(uint16_t)offsetof(Timeline_122, _listeners), 1},
	{(uint16_t)offsetof(Timeline_122, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_122, name), 0},
	{(uint16_t)offsetof(Timeline_122, _mask), 0},
	{(uint16_t)offsetof(Timeline_122, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_122, _parent), 0},
	{(uint16_t)offsetof(Timeline_122, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_122, blendMode), 0},
	{(uint16_t)offsetof(Timeline_122, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_122, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_122, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_122, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_122, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_122, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_122, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_122, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_122, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_122, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_122, _ct), 0},
	{(uint16_t)offsetof(Timeline_122, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_122, holder), 0},
	{(uint16_t)offsetof(Timeline_122, focusRect), 1},
	{(uint16_t)offsetof(Timeline_122, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_122, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_122, _children), 0},
	{(uint16_t)offsetof(Timeline_122, _outline), 0},
	{(uint16_t)offsetof(Timeline_122, _still), 0},
	{(uint16_t)offsetof(Timeline_122, hitArea), 0},
	{(uint16_t)offsetof(Timeline_122, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_122, _graphics), 0},
	{(uint16_t)offsetof(Timeline_122, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_122, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_122, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_122, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_122, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_122, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_122, _scripts), 1},
	{(uint16_t)offsetof(Timeline_122, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_122, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_122, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_122, _scenes), 0},
	{(uint16_t)offsetof(Timeline_122, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_122, ball1), 0},
	{(uint16_t)offsetof(Timeline_122, shita_ago), 0},
	{(uint16_t)offsetof(Timeline_122, MC_shoki), 1},
};
const As3Class Timeline_122_class = {
	"Timeline_122", &MovieClip_class, (void *(*)(void))Timeline_122_new,
	.gvt = &Timeline_122_gvt,
	.gcRefs = Timeline_122_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::Timeline_122",
};

Timeline_122 *Timeline_122_new(void)
{
	if (!Timeline_122_inited)
		Timeline_122_static_init();
	Timeline_122 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_122_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_122_ctor(self);
	return self;
}

void Timeline_122_ctor(Timeline_122 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_122_frame1), any_num(5), any_fn(self, (void *)Timeline_122_frame6), any_num(24), any_fn(self, (void *)Timeline_122_frame25), any_num(30), any_fn(self, (void *)Timeline_122_frame31), any_num(41), any_fn(self, (void *)Timeline_122_frame42), any_num(49), any_fn(self, (void *)Timeline_122_frame50), any_num(117), any_fn(self, (void *)Timeline_122_frame118), any_num(134), any_fn(self, (void *)Timeline_122_frame135)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_122_frame1(Timeline_122 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
		MovieClip_stop((MovieClip *)self);
		if (!as3_streq(AS3_NN(MovieClip *, ((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)DisplayObject_get_parent((DisplayObject *)self))), &MovieClip_class)))->name, "hone")) {
			if (!as3_streq(AS3_NN(MovieClip *, ((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)))->name, "t7")) {
				as3_shown_bool(&self->visible, offsetof(Timeline_122, visible), false);
			} else if ((any_to_num(dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m1")) >= 4) && any_eq(dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "teashi_ok"), any_num(1))) {
				dyn_set_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "hone"), "p1"), "kubi"), "visible", any_bool(false));
			} else {
				as3_shown_bool(&self->visible, offsetof(Timeline_122, visible), false);
			}
		}
	}
	return ANY_UNDEF;
}

Any Timeline_122_frame6(Timeline_122 *self)
{
	MovieClip *_t1;
	MovieClip *_t2;
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_to_num(dyn_get_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m3")) < any_to_num(dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m3max"))) {
			_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx11, NULL, any_obj(_t1), "m3", any_num(((+(any_to_num(dyn_get_site(&_dx11, NULL, any_obj(_t1), "m3")))) + 1)));
			_t2 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx12, NULL, any_obj(_t2), "max_i", any_num(((+(any_to_num(dyn_get_site(&_dx12, NULL, any_obj(_t2), "max_i")))) + 1)));
		}
	}
	return ANY_UNDEF;
}

Any Timeline_122_frame25(Timeline_122 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx14, NULL, dyn_get_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "kubi_ball"), "gotoAndPlay", 1, (Any[]){any_str("ageru")});
	}
	return ANY_UNDEF;
}

Any Timeline_122_frame31(Timeline_122 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "paip02"), "p2"), "gotoAndPlay", 1, (Any[]){any_str("hiraku")});
	}
	return ANY_UNDEF;
}

Any Timeline_122_frame42(Timeline_122 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(dyn_get_site(&_dx18, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "kick_first"), any_num(1))) {
			dyn_callv_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "max_check", 0, NULL);
			dyn_callv_site(&_dx22, NULL, dyn_get_site(&_dx21, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel"), "gotoAndPlay", 1, (Any[]){any_str("finish")});
		}
	}
	return ANY_UNDEF;
}

Any Timeline_122_frame50(Timeline_122 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx25, NULL, dyn_get_site(&_dx24, NULL, dyn_get_site(&_dx23, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "paip02"), "p2"), "gotoAndPlay", 1, (Any[]){any_str("toziru")});
	}
	return ANY_UNDEF;
}

Any Timeline_122_frame118(Timeline_122 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx29, NULL, dyn_get_site(&_dx28, NULL, dyn_get_site(&_dx27, NULL, dyn_get_site(&_dx26, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t7"), "paip02"), "gotoAndPlay", 1, (Any[]){any_str("kick")});
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

Any Timeline_122_frame135(Timeline_122 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	}
	return ANY_UNDEF;
}

bool Timeline_122_inited;
void Timeline_122_static_init(void)
{
	if (Timeline_122_inited)
		return;
	Timeline_122_inited = true;
	MovieClip_static_init();
}
