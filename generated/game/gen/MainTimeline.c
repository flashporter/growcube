/* grow_cube_v2_fla/MainTimeline.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT MainTimeline_gvt = {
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
static const As3GcRef MainTimeline_gcRefs[] = {
	{(uint16_t)offsetof(MainTimeline, _dyn), 0},
	{(uint16_t)offsetof(MainTimeline, _listeners), 1},
	{(uint16_t)offsetof(MainTimeline, _dispatchTarget), 1},
	{(uint16_t)offsetof(MainTimeline, name), 0},
	{(uint16_t)offsetof(MainTimeline, _mask), 0},
	{(uint16_t)offsetof(MainTimeline, _maskOwner), 0},
	{(uint16_t)offsetof(MainTimeline, _parent), 0},
	{(uint16_t)offsetof(MainTimeline, loadedBy), 0},
	{(uint16_t)offsetof(MainTimeline, blendMode), 0},
	{(uint16_t)offsetof(MainTimeline, ownFilters), 0},
	{(uint16_t)offsetof(MainTimeline, scrollRect), 0},
	{(uint16_t)offsetof(MainTimeline, opaqueBackground), 1},
	{(uint16_t)offsetof(MainTimeline, accessibilityProperties), 1},
	{(uint16_t)offsetof(MainTimeline, scale9Grid), 0},
	{(uint16_t)offsetof(MainTimeline, _clipBd), 0},
	{(uint16_t)offsetof(MainTimeline, _filterBd), 0},
	{(uint16_t)offsetof(MainTimeline, _filterSrcBd), 0},
	{(uint16_t)offsetof(MainTimeline, _filterLocBd), 0},
	{(uint16_t)offsetof(MainTimeline, _cacheBd), 0},
	{(uint16_t)offsetof(MainTimeline, _ct), 0},
	{(uint16_t)offsetof(MainTimeline, _hitBox), 0},
	{(uint16_t)offsetof(MainTimeline, holder), 0},
	{(uint16_t)offsetof(MainTimeline, focusRect), 1},
	{(uint16_t)offsetof(MainTimeline, contextMenu), 1},
	{(uint16_t)offsetof(MainTimeline, accessibilityImplementation), 0},
	{(uint16_t)offsetof(MainTimeline, _children), 0},
	{(uint16_t)offsetof(MainTimeline, _outline), 0},
	{(uint16_t)offsetof(MainTimeline, _still), 0},
	{(uint16_t)offsetof(MainTimeline, hitArea), 0},
	{(uint16_t)offsetof(MainTimeline, _soundTransform), 0},
	{(uint16_t)offsetof(MainTimeline, _graphics), 0},
	{(uint16_t)offsetof(MainTimeline, _dropTarget), 0},
	{(uint16_t)offsetof(MainTimeline, _swfShow), 1},
	{(uint16_t)offsetof(MainTimeline, _swfDraw), 1},
	{(uint16_t)offsetof(MainTimeline, _labelNames), 0},
	{(uint16_t)offsetof(MainTimeline, _labelFrames), 0},
	{(uint16_t)offsetof(MainTimeline, _labelNow), 0},
	{(uint16_t)offsetof(MainTimeline, _scripts), 1},
	{(uint16_t)offsetof(MainTimeline, _sceneNames), 0},
	{(uint16_t)offsetof(MainTimeline, _swfDrop), 1},
	{(uint16_t)offsetof(MainTimeline, _swfStream), 0},
	{(uint16_t)offsetof(MainTimeline, _scenes), 0},
	{(uint16_t)offsetof(MainTimeline, _sceneFrom), 0},
	{(uint16_t)offsetof(MainTimeline, all), 0},
	{(uint16_t)offsetof(MainTimeline, s_bgm), 0},
	{(uint16_t)offsetof(MainTimeline, panel), 0},
	{(uint16_t)offsetof(MainTimeline, footer), 0},
	{(uint16_t)offsetof(MainTimeline, s_se), 0},
	{(uint16_t)offsetof(MainTimeline, maku), 0},
	{(uint16_t)offsetof(MainTimeline, test_i), 1},
	{(uint16_t)offsetof(MainTimeline, swf_url), 0},
	{(uint16_t)offsetof(MainTimeline, lang_i), 0},
	{(uint16_t)offsetof(MainTimeline, url), 0},
	{(uint16_t)offsetof(MainTimeline, now_bgm), 1},
	{(uint16_t)offsetof(MainTimeline, back_mae_bgm), 1},
	{(uint16_t)offsetof(MainTimeline, back_mae_se), 1},
	{(uint16_t)offsetof(MainTimeline, mode_i), 0},
	{(uint16_t)offsetof(MainTimeline, tweet_ok), 1},
	{(uint16_t)offsetof(MainTimeline, tweet_joutai), 1},
	{(uint16_t)offsetof(MainTimeline, S_iroiro), 0},
	{(uint16_t)offsetof(MainTimeline, S_medal), 0},
	{(uint16_t)offsetof(MainTimeline, how_to_on), 1},
	{(uint16_t)offsetof(MainTimeline, mc_array), 0},
	{(uint16_t)offsetof(MainTimeline, junban), 1},
	{(uint16_t)offsetof(MainTimeline, d_name), 0},
	{(uint16_t)offsetof(MainTimeline, grow_chu), 1},
	{(uint16_t)offsetof(MainTimeline, game_owari), 1},
	{(uint16_t)offsetof(MainTimeline, t_max_i), 1},
	{(uint16_t)offsetof(MainTimeline, hobbit), 1},
	{(uint16_t)offsetof(MainTimeline, hobbit_paip_in), 1},
	{(uint16_t)offsetof(MainTimeline, taki_go), 1},
	{(uint16_t)offsetof(MainTimeline, suigen), 1},
	{(uint16_t)offsetof(MainTimeline, ike_ok), 1},
	{(uint16_t)offsetof(MainTimeline, taki), 1},
	{(uint16_t)offsetof(MainTimeline, dandan_taki), 1},
	{(uint16_t)offsetof(MainTimeline, tane), 1},
	{(uint16_t)offsetof(MainTimeline, flower), 1},
	{(uint16_t)offsetof(MainTimeline, hashi_ok), 1},
	{(uint16_t)offsetof(MainTimeline, hashi), 1},
	{(uint16_t)offsetof(MainTimeline, hashigo_ok), 1},
	{(uint16_t)offsetof(MainTimeline, hashigo), 1},
	{(uint16_t)offsetof(MainTimeline, vase), 1},
	{(uint16_t)offsetof(MainTimeline, tsubo_flower), 1},
	{(uint16_t)offsetof(MainTimeline, tsubo_tsuta), 1},
	{(uint16_t)offsetof(MainTimeline, tsubo), 1},
	{(uint16_t)offsetof(MainTimeline, tsubo_ware), 1},
	{(uint16_t)offsetof(MainTimeline, tsubo_sechi), 1},
	{(uint16_t)offsetof(MainTimeline, fire), 1},
	{(uint16_t)offsetof(MainTimeline, bigfire), 1},
	{(uint16_t)offsetof(MainTimeline, taimatsu_on), 1},
	{(uint16_t)offsetof(MainTimeline, bane), 1},
	{(uint16_t)offsetof(MainTimeline, bane_ok), 1},
	{(uint16_t)offsetof(MainTimeline, mochiageru), 1},
	{(uint16_t)offsetof(MainTimeline, mochiageru2), 1},
	{(uint16_t)offsetof(MainTimeline, paip), 1},
	{(uint16_t)offsetof(MainTimeline, paip_hole), 1},
	{(uint16_t)offsetof(MainTimeline, paip5_ok), 1},
	{(uint16_t)offsetof(MainTimeline, paip6_ok), 1},
	{(uint16_t)offsetof(MainTimeline, paip_wakka), 1},
	{(uint16_t)offsetof(MainTimeline, ball_ok), 1},
	{(uint16_t)offsetof(MainTimeline, tsuukoudome), 1},
	{(uint16_t)offsetof(MainTimeline, hone), 1},
	{(uint16_t)offsetof(MainTimeline, ikikaeri), 1},
	{(uint16_t)offsetof(MainTimeline, hone_rakka), 1},
	{(uint16_t)offsetof(MainTimeline, teashi_ok), 1},
	{(uint16_t)offsetof(MainTimeline, ana_ok), 1},
	{(uint16_t)offsetof(MainTimeline, dodai), 1},
	{(uint16_t)offsetof(MainTimeline, tounyu), 1},
	{(uint16_t)offsetof(MainTimeline, kick_first), 1},
	{(uint16_t)offsetof(MainTimeline, seiki), 1},
	{(uint16_t)offsetof(MainTimeline, cong_chu), 1},
	{(uint16_t)offsetof(MainTimeline, lv6_frame), 1},
	{(uint16_t)offsetof(MainTimeline, lv6), 1},
	{(uint16_t)offsetof(MainTimeline, max_i), 1},
	{(uint16_t)offsetof(MainTimeline, m1max), 1},
	{(uint16_t)offsetof(MainTimeline, m2max), 1},
	{(uint16_t)offsetof(MainTimeline, m3max), 1},
	{(uint16_t)offsetof(MainTimeline, m4max), 1},
	{(uint16_t)offsetof(MainTimeline, m5max), 1},
	{(uint16_t)offsetof(MainTimeline, m6max), 1},
	{(uint16_t)offsetof(MainTimeline, m7max), 1},
	{(uint16_t)offsetof(MainTimeline, m8max), 1},
	{(uint16_t)offsetof(MainTimeline, m9max), 1},
	{(uint16_t)offsetof(MainTimeline, m10max), 1},
};
const As3Class MainTimeline_class = {
	"MainTimeline", &MovieClip_class, (void *(*)(void))MainTimeline_new,
	.gvt = &MainTimeline_gvt,
	.gcRefs = MainTimeline_gcRefs,
	.gcRefCount = 124,
	.qualified = "grow_cube_v2_fla::MainTimeline",
};

MainTimeline *MainTimeline_new(void)
{
	if (!MainTimeline_inited)
		MainTimeline_static_init();
	MainTimeline *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MainTimeline_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->panel_i = 10;
	MainTimeline_ctor(self);
	return self;
}

void MainTimeline_ctor(MainTimeline *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)MainTimeline_frame1), any_num(3), any_fn(self, (void *)MainTimeline_frame4), any_num(8), any_fn(self, (void *)MainTimeline_frame9), any_num(11), any_fn(self, (void *)MainTimeline_frame12), any_num(14), any_fn(self, (void *)MainTimeline_frame15), any_num(17), any_fn(self, (void *)MainTimeline_frame18)));
}

Any MainTimeline_se_F(MainTimeline *self, Any param1)
{
	AS3_SELF(self);
	if ((Number)(self->se_on) == 1) {
		dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "s_se"), "gotoAndPlay", 1, (Any[]){param1});
	}
	return ANY_UNDEF;
}

Any MainTimeline_bgm_F(MainTimeline *self, Any param1)
{
	AS3_SELF(self);
	if ((Number)(self->bgm_on) == 1) {
		dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "s_bgm"), "gotoAndPlay", 1, (Any[]){param1});
	}
	dyn_set_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "now_bgm", param1);
	return ANY_UNDEF;
}

Any MainTimeline_save_F(MainTimeline *self, Any param1, Any param2, Any param3)
{
	MovieClip *_t1;
	Any _t2;
	Any _t3;
	Any _t4;
	Any _t5;
	MovieClip *_t6;
	Any _t7;
	AS3_SELF(self);
	_t3 = dyn_get_site(&_dx6, NULL, (_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t2 = param1, dyn_index_in(NULL, any_obj(_t1), _t2)), "data"), _t4 = param2, _t5 = param3, dyn_index_set_in(NULL, _t3, _t4, _t5);
	dyn_callv_site(&_dx7, NULL, (_t6 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t7 = param1, dyn_index_in(NULL, any_obj(_t6), _t7)), "flush", 0, NULL);
	return ANY_UNDEF;
}

Any MainTimeline_clear_F(MainTimeline *self, Any param1)
{
	MovieClip *_t1;
	Any _t2;
	AS3_SELF(self);
	dyn_callv_site(&_dx8, NULL, (_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t2 = param1, dyn_index_in(NULL, any_obj(_t1), _t2)), "clear", 0, NULL);
	return ANY_UNDEF;
}

Any MainTimeline_shoki_F(MainTimeline *self, Any param1, Any param2, Any param3)
{
	MovieClip *_t1;
	Any _t2;
	Any _t3;
	Any _t4;
	AS3_SELF(self);
	if (any_eq((_t3 = dyn_get_site(&_dx9, NULL, (_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t2 = param1, dyn_index_in(NULL, any_obj(_t1), _t2)), "data"), _t4 = param2, dyn_index_in(NULL, _t3, _t4)), ANY_UNDEF)) {
		MainTimeline_save_F((MainTimeline *)self, param1, param2, param3);
	}
	return ANY_UNDEF;
}

Any MainTimeline_shoki_all_F(MainTimeline *self)
{
	AS3_SELF(self);
	MainTimeline_shoki_F((MainTimeline *)self, any_str("S_iroiro"), any_str("how_to_shoki"), any_num(1));
	return ANY_UNDEF;
}

Any MainTimeline_BGM_change(MainTimeline *self)
{
	AS3_SELF(self);
	if (any_to_num(dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lv_count")) > 27) {
		dyn_callv_site(&_dx11, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_F", 1, (Any[]){any_str("lv3")});
	} else if (any_to_num(dyn_get_site(&_dx12, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lv_count")) > 6) {
		dyn_callv_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_F", 1, (Any[]){any_str("lv2")});
	}
	return ANY_UNDEF;
}

Any MainTimeline_dupli(MainTimeline *self, Any param1, Any param2)
{
	MovieClip *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = (MovieClip *)LEVEL_UP_new();
	DisplayObjectContainer_addChild((DisplayObjectContainer *)((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), (DisplayObject *)_loc3_);
	as3_shown_num(&AS3_NN(MovieClip *, _loc3_)->x, offsetof(MovieClip, x), any_to_num(param1));
	as3_shown_num(&AS3_NN(MovieClip *, _loc3_)->y, offsetof(MovieClip, y), any_to_num(param2));
	return ANY_UNDEF;
}

Any MainTimeline_dupli_medal(MainTimeline *self, Any param1, Any param2)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_medal_get_F(MainTimeline *self, Any param1, Any param2)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_score_gentei_F(MainTimeline *self, Any param1, Any param2)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_score_mugen_F(MainTimeline *self, Any param1)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_score_common_F(MainTimeline *self, Any param1)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_score_set_F(MainTimeline *self, Any param1)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_score_set_gentei_F(MainTimeline *self, Any param1, Any param2)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_score_F(MainTimeline *self, Any param1, Any param2)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_score_teigaku_F(MainTimeline *self, Any param1, Any param2)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_mc_push_F(MainTimeline *self, Any param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->mc_array), param1);
	return ANY_UNDEF;
}

Any MainTimeline_tweet_on_F(MainTimeline *self, Any param1)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_tweet_off_F(MainTimeline *self)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_skip_stop_F(MainTimeline *self)
{
	Stage *_t1;
	MovieClip *_t2;
	AS3_SELF(self);
	dyn_callv_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "footer"), "f_skip"), "gotoAndStop", 1, (Any[]){any_str("off")});
	_t1 = DisplayObject_get_stage((DisplayObject *)self), AS3_NN(Stage *, _t1)->frameRate = any_to_num(dyn_get_site(&_dx17, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "fps_org"));
	_t2 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx19, NULL, any_obj(_t2), "fps_i", dyn_get_site(&_dx18, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "fps_org"));
	return ANY_UNDEF;
}

Any MainTimeline_panel_ido_F(MainTimeline *self, Any param1, Any param2)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any MainTimeline_frame1(MainTimeline *self)
{
	AS3_SELF(self);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->quality, StageQuality_BEST);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->scaleMode, StageScaleMode_NO_SCALE);
	AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->showDefaultContextMenu = false;
	return ANY_UNDEF;
}

Any MainTimeline_frame4(MainTimeline *self)
{
	AS3_SELF(self);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any MainTimeline_frame9(MainTimeline *self)
{
	MainTimeline *_t1;
	MainTimeline *_t2;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->test_i, any_num(0));
	AS3_STORE_FIELD(const char *, self, self->swf_url, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)self))->url);
	if (as3_streq(as3_str_substr(AS3_NN(const char *, self->swf_url), 29, 2), "jp") || as3_streq(as3_str_substr(AS3_NN(const char *, self->swf_url), 24, 2), "jp")) {
		AS3_STORE_FIELD(const char *, self, self->lang_i, "ja");
	} else if (as3_streq(as3_str_substr(AS3_NN(const char *, self->swf_url), 11, 2), "fr")) {
		AS3_STORE_FIELD(const char *, self, self->lang_i, "fr");
	} else if (as3_streq(as3_str_substr(AS3_NN(const char *, self->swf_url), 11, 2), "es")) {
		AS3_STORE_FIELD(const char *, self, self->lang_i, "es");
	} else if (as3_streq(as3_str_substr(AS3_NN(const char *, self->swf_url), 11, 2), "ko")) {
		AS3_STORE_FIELD(const char *, self, self->lang_i, "ko");
	} else if (as3_streq(as3_str_substr(AS3_NN(const char *, self->swf_url), 11, 5), "zh-tw")) {
		AS3_STORE_FIELD(const char *, self, self->lang_i, "zh-TW");
	} else {
		AS3_STORE_FIELD(const char *, self, self->lang_i, "en");
	}
	self->fps_org = 21;
	self->fps_fff = 60;
	self->fps_i = self->fps_org;
	self->se_on = true;
	if (!any_eq(self->test_i, any_num(4))) {
		self->bgm_on = true;
	} else {
		self->bgm_on = false;
	}
	AS3_STORE_WB_ANY(self->now_bgm, any_str("lvl0"));
	AS3_STORE_FIELD(const char *, self, self->mode_i, "tsuujou");
	AS3_STORE_WB_ANY(self->tweet_ok, any_num(0));
	_t1 = self, AS3_STORE_FIELD(SharedObject *, AS3_NN(MainTimeline *, _t1), AS3_NN(MainTimeline *, _t1)->S_iroiro, ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("iroiro", NULL, false)));
	_t2 = self, AS3_STORE_FIELD(SharedObject *, AS3_NN(MainTimeline *, _t2), AS3_NN(MainTimeline *, _t2)->S_medal, ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("medal", NULL, false)));
	MainTimeline_shoki_all_F((MainTimeline *)self);
	return ANY_UNDEF;
}

Any MainTimeline_frame12(MainTimeline *self)
{
	uint32_t _t1;
	uint32_t _t2;
	MainTimeline *_t3;
	MainTimeline *_t4;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->how_to_on, any_num(0));
	self->i = 1;
	while (_t1 = self->i, (_t1 <= any_to_num(dyn_get_site(&_dx20, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel_i")))) {
		dyn_index_set_in(NULL, any_obj(self), any_str(AS3_CAT("ppp", as3_num_str(self->i))), any_num(1));
		++self->i;
	}
	self->i = 1;
	while (_t2 = self->i, (_t2 <= any_to_num(dyn_get_site(&_dx21, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel_i")))) {
		dyn_index_set_in(NULL, any_obj(self), any_str(AS3_CAT("m", as3_num_str(self->i))), any_num(1));
		++self->i;
	}
	dyn_set_site(&_dx22, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mode_i", any_str("tsuujou"));
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(MainTimeline *, _t3), AS3_NN(MainTimeline *, _t3)->mc_array, List_new());
	_t4 = self, AS3_STORE_WB_ANY(AS3_NN(MainTimeline *, _t4)->junban, any_obj(List_new()));
	self->panel_zumi_i = 0;
	self->lv_count = 0;
	AS3_STORE_WB_ANY(self->grow_chu, any_num(0));
	AS3_STORE_WB_ANY(self->game_owari, any_num(0));
	AS3_STORE_WB_ANY(self->t_max_i, any_num(0));
	AS3_STORE_WB_ANY(self->hobbit, any_num(0));
	AS3_STORE_WB_ANY(self->hobbit_paip_in, any_num(0));
	AS3_STORE_WB_ANY(self->taki_go, any_str("mae"));
	AS3_STORE_WB_ANY(self->suigen, any_num(0));
	AS3_STORE_WB_ANY(self->ike_ok, any_num(0));
	AS3_STORE_WB_ANY(self->taki, any_num(0));
	AS3_STORE_WB_ANY(self->dandan_taki, any_num(0));
	AS3_STORE_WB_ANY(self->tane, any_num(0));
	AS3_STORE_WB_ANY(self->flower, any_num(0));
	AS3_STORE_WB_ANY(self->hashi_ok, any_num(0));
	AS3_STORE_WB_ANY(self->hashi, any_num(0));
	AS3_STORE_WB_ANY(self->hashigo_ok, any_num(0));
	AS3_STORE_WB_ANY(self->hashigo, any_num(0));
	AS3_STORE_WB_ANY(self->vase, any_num(0));
	AS3_STORE_WB_ANY(self->tsubo_flower, any_num(0));
	AS3_STORE_WB_ANY(self->tsubo_tsuta, any_num(0));
	AS3_STORE_WB_ANY(self->tsubo, any_num(0));
	AS3_STORE_WB_ANY(self->tsubo_ware, any_num(0));
	AS3_STORE_WB_ANY(self->tsubo_sechi, any_num(0));
	AS3_STORE_WB_ANY(self->fire, any_num(0));
	AS3_STORE_WB_ANY(self->bigfire, any_num(0));
	AS3_STORE_WB_ANY(self->taimatsu_on, any_num(0));
	AS3_STORE_WB_ANY(self->bane, any_num(0));
	AS3_STORE_WB_ANY(self->bane_ok, any_num(0));
	AS3_STORE_WB_ANY(self->mochiageru, any_num(1));
	AS3_STORE_WB_ANY(self->mochiageru2, any_num(1));
	AS3_STORE_WB_ANY(self->paip, any_num(0));
	AS3_STORE_WB_ANY(self->paip_hole, any_num(0));
	AS3_STORE_WB_ANY(self->paip5_ok, any_num(0));
	AS3_STORE_WB_ANY(self->paip6_ok, any_num(0));
	AS3_STORE_WB_ANY(self->paip_wakka, any_num(0));
	AS3_STORE_WB_ANY(self->ball_ok, any_num(0));
	AS3_STORE_WB_ANY(self->tsuukoudome, any_num(0));
	AS3_STORE_WB_ANY(self->hone, any_num(0));
	AS3_STORE_WB_ANY(self->ikikaeri, any_num(0));
	AS3_STORE_WB_ANY(self->hone_rakka, any_num(0));
	AS3_STORE_WB_ANY(self->teashi_ok, any_num(0));
	AS3_STORE_WB_ANY(self->ana_ok, any_num(0));
	AS3_STORE_WB_ANY(self->dodai, any_num(0));
	AS3_STORE_WB_ANY(self->tounyu, any_num(0));
	AS3_STORE_WB_ANY(self->kick_first, any_num(0));
	AS3_STORE_WB_ANY(self->seiki, any_num(0));
	AS3_STORE_WB_ANY(self->cong_chu, any_num(0));
	AS3_STORE_WB_ANY(self->lv6_frame, any_num(1195));
	AS3_STORE_WB_ANY(self->lv6, any_num(0));
	AS3_STORE_WB_ANY(self->max_i, any_num(0));
	AS3_STORE_WB_ANY(self->m1max, any_num(5));
	AS3_STORE_WB_ANY(self->m2max, any_num(5));
	AS3_STORE_WB_ANY(self->m3max, any_num(2));
	AS3_STORE_WB_ANY(self->m4max, any_num(4));
	AS3_STORE_WB_ANY(self->m5max, any_num(9));
	AS3_STORE_WB_ANY(self->m6max, any_num(7));
	AS3_STORE_WB_ANY(self->m7max, any_num(6));
	AS3_STORE_WB_ANY(self->m8max, any_num(2));
	AS3_STORE_WB_ANY(self->m9max, any_num(6));
	AS3_STORE_WB_ANY(self->m10max, any_num(3));
	return ANY_UNDEF;
}

Any MainTimeline_frame15(MainTimeline *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any MainTimeline_frame18(MainTimeline *self)
{
	AS3_SELF(self);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

bool MainTimeline_inited;
void MainTimeline_static_init(void)
{
	if (MainTimeline_inited)
		return;
	MainTimeline_inited = true;
	MovieClip_static_init();
}
