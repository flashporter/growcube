/* grow_cube_v2_fla/Timeline_39.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT Timeline_39_gvt = {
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
static const As3GcRef Timeline_39_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_39, _dyn), 0},
	{(uint16_t)offsetof(Timeline_39, _listeners), 1},
	{(uint16_t)offsetof(Timeline_39, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_39, name), 0},
	{(uint16_t)offsetof(Timeline_39, _mask), 0},
	{(uint16_t)offsetof(Timeline_39, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_39, _parent), 0},
	{(uint16_t)offsetof(Timeline_39, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_39, blendMode), 0},
	{(uint16_t)offsetof(Timeline_39, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_39, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_39, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_39, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_39, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_39, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_39, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_39, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_39, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_39, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_39, _ct), 0},
	{(uint16_t)offsetof(Timeline_39, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_39, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_39, holder), 0},
	{(uint16_t)offsetof(Timeline_39, focusRect), 1},
	{(uint16_t)offsetof(Timeline_39, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_39, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_39, _children), 0},
	{(uint16_t)offsetof(Timeline_39, _outline), 0},
	{(uint16_t)offsetof(Timeline_39, _still), 0},
	{(uint16_t)offsetof(Timeline_39, hitArea), 0},
	{(uint16_t)offsetof(Timeline_39, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_39, _graphics), 0},
	{(uint16_t)offsetof(Timeline_39, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_39, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_39, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_39, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_39, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_39, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_39, _scripts), 1},
	{(uint16_t)offsetof(Timeline_39, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_39, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_39, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_39, _scenes), 0},
	{(uint16_t)offsetof(Timeline_39, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_39, p_btn), 0},
	{(uint16_t)offsetof(Timeline_39, panel), 0},
	{(uint16_t)offsetof(Timeline_39, junban_txt), 0},
	{(uint16_t)offsetof(Timeline_39, lvl_txt), 0},
	{(uint16_t)offsetof(Timeline_39, eee), 0},
};
const As3Class Timeline_39_class = {
	"Timeline_39", &MovieClip_class, (void *(*)(void))Timeline_39_new,
	.gvt = &Timeline_39_gvt,
	.gcRefs = Timeline_39_gcRefs,
	.gcRefCount = 49,
	.qualified = "grow_cube_v2_fla::Timeline_39",
};

Timeline_39 *Timeline_39_new(void)
{
	if (!Timeline_39_inited)
		Timeline_39_static_init();
	Timeline_39 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_39_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_39_ctor(self);
	return self;
}

void Timeline_39_ctor(Timeline_39 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_39_frame1), any_num(18), any_fn(self, (void *)Timeline_39_frame19), any_num(21), any_fn(self, (void *)Timeline_39_frame22), any_num(31), any_fn(self, (void *)Timeline_39_frame32), any_num(46), any_fn(self, (void *)Timeline_39_frame47), any_num(52), any_fn(self, (void *)Timeline_39_frame53), any_num(59), any_fn(self, (void *)Timeline_39_frame60)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void Timeline_39_click_F(Timeline_39 *self, Event *param1)
{
	uint32_t _loc2_ = 0;
	MovieClip *_t1;
	const char *_t2;
	MovieClip *_t3;
	uint32_t _t4;
	MovieClip *_t5;
	const char *_t6;
	MovieClip *_t7;
	const char *_t8;
	AS3_SELF(self);
	dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("p_push")});
	dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "footer"), "f_skip"), "gotoAndStop", 1, (Any[]){any_str("on")});
	_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t2 = AS3_CAT("pp", self->name), dyn_index_set_in(NULL, any_obj(_t1), any_str(_t2), any_num(0));
	dyn_set_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "d_name", any_str(self->name));
	_t3 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx6, NULL, any_obj(_t3), "panel_zumi_i", any_num(((+(dyn_num_site(&_dx6, NULL, any_obj(_t3), "panel_zumi_i"))) + 1)));
	dyn_callv_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "junban_array"), "push", 1, (Any[]){any_str(self->name)});
	if (!as3_streq(self->name, "p9")) {
		dyn_callv_site(&_dx10, NULL, dyn_get_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "junban"), "push", 1, (Any[]){any_str(self->name)});
	} else {
		dyn_set_site(&_dx11, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hobbit", any_num(1));
	}
	_loc2_ = 1;
	while (_t4 = _loc2_, (_t4 <= dyn_num_site(&_dx12, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel_i"))) {
		if (any_eq((_t5 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t6 = AS3_CAT("ppp", as3_num_str(_loc2_)), dyn_index_in(NULL, any_obj(_t5), any_str(_t6))), any_num(1))) {
			dyn_callv_site(&_dx13, NULL, (_t7 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), _t8 = AS3_CAT("p", as3_num_str(_loc2_)), dyn_index_in(NULL, any_obj(_t7), any_str(_t8))), "gotoAndStop", 1, (Any[]){any_str("kinshi")});
		}
		_loc2_++;
	}
	if (any_eq(dyn_get_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "S_medal"), "data"), "medal_ok"), any_num(1))) {
		dyn_callv_site(&_dx19, NULL, dyn_get_site(&_dx18, NULL, dyn_get_site(&_dx17, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "footer"), "f_medal"), "kinshi_F", 0, NULL);
		dyn_callv_site(&_dx22, NULL, dyn_get_site(&_dx21, NULL, dyn_get_site(&_dx20, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "footer"), "f_medal"), "gotoAndStop", 1, (Any[]){any_str("off")});
	}
	if (any_eq(dyn_get_site(&_dx23, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "how_to_on"), any_num(1))) {
		dyn_callv_site(&_dx26, NULL, dyn_get_site(&_dx25, NULL, dyn_get_site(&_dx24, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "footer"), "how_to"), "gotoAndPlay", 1, (Any[]){any_str("off")});
	}
	dyn_callv_site(&_dx27, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "tweet_off_F", 0, NULL);
	MovieClip_gotoAndPlay((MovieClip *)self, any_str("go"), NULL);
	dyn_set_site(&_dx28, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "grow_chu", any_num(1));
}

Any Timeline_39_frame1(Timeline_39 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_39_frame19(Timeline_39 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx29, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("p_over")});
	}
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_39_frame22(Timeline_39 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		V_EventDispatcher_addEventListener(self->p_btn, MouseEvent_CLICK, any_fn(self, (void *)Timeline_39_click_F), false, 0, false);
	}
	return ANY_UNDEF;
}

Any Timeline_39_frame32(Timeline_39 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->p_btn, MouseEvent_CLICK, any_fn(self, (void *)Timeline_39_click_F), false);
	return ANY_UNDEF;
}

Any Timeline_39_frame47(Timeline_39 *self)
{
	Timeline_39 *_t1;
	TextField *_t2;
	const char *_t3;
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		_t1 = self, AS3_NN(Timeline_39 *, _t1)->panel_zumi_i = AS3_UINT(any_to_num(any_add(dyn_get_site(&_dx30, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel_zumi_i"), any_num(100))));
		_t2 = self->junban_txt, TextField_set_text(_t2, (_t3 = as3_str_substr(AS3_NN(const char *, as3_num_str(self->panel_zumi_i)), 1, 0x7fffffff)));
	}
	return ANY_UNDEF;
}

Any Timeline_39_frame53(Timeline_39 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx33, NULL, dyn_get_site(&_dx32, NULL, dyn_get_site(&_dx31, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junban"), "gotoAndPlay", 1, (Any[]){any_str("start")});
	}
	return ANY_UNDEF;
}

Any Timeline_39_frame60(Timeline_39 *self)
{
	TextField *_t1;
	const char *_t2;
	TextField *_t3;
	MovieClip *_t4;
	const char *_t5;
	const char *_t6;
	MovieClip *_t7;
	const char *_t8;
	MovieClip *_t9;
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx34, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("p_over")});
		_t1 = self->junban_txt, TextField_set_text(_t1, (_t2 = as3_str_substr(AS3_NN(const char *, as3_num_str(self->panel_zumi_i)), 1, 0x7fffffff)));
		_t3 = self->lvl_txt, TextField_set_text(_t3, (_t6 = AS3_CAT("Lvl.", any_to_str((_t4 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t5 = AS3_CAT("m", as3_String(as3_str_substr(AS3_NN(const char *, self->name), 1, 2))), dyn_index_in(NULL, any_obj(_t4), any_str(_t5)))))));
		if (as3_streq(any_to_str((_t7 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t8 = AS3_CAT("m", as3_String(as3_str_substr(AS3_NN(const char *, self->name), 1, 2))), dyn_index_in(NULL, any_obj(_t7), any_str(_t8)))), "MAX")) {
			_t9 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx35, NULL, any_obj(_t9), "t_max_i", any_num(((+(dyn_num_site(&_dx35, NULL, any_obj(_t9), "t_max_i"))) + 1)));
			dyn_callv_site(&_dx37, NULL, dyn_get_site(&_dx36, NULL, any_obj(self->panel), "p"), "gotoAndStop", 1, (Any[]){any_str("max")});
			dyn_callv_site(&_dx38, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "score_F", 2, (Any[]){any_num(10), any_str(AS3_CAT("s_", self->name))});
		}
	}
	return ANY_UNDEF;
}

bool Timeline_39_inited;
void Timeline_39_static_init(void)
{
	if (Timeline_39_inited)
		return;
	Timeline_39_inited = true;
	MovieClip_static_init();
}
