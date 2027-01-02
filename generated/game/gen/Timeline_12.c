/* grow_cube_v2_fla/Timeline_12.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT Timeline_12_gvt = {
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
static const As3GcRef Timeline_12_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_12, _dyn), 0},
	{(uint16_t)offsetof(Timeline_12, _listeners), 1},
	{(uint16_t)offsetof(Timeline_12, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_12, name), 0},
	{(uint16_t)offsetof(Timeline_12, _mask), 0},
	{(uint16_t)offsetof(Timeline_12, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_12, _parent), 0},
	{(uint16_t)offsetof(Timeline_12, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_12, blendMode), 0},
	{(uint16_t)offsetof(Timeline_12, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_12, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_12, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_12, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_12, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_12, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_12, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_12, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_12, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_12, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_12, _ct), 0},
	{(uint16_t)offsetof(Timeline_12, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_12, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_12, holder), 0},
	{(uint16_t)offsetof(Timeline_12, focusRect), 1},
	{(uint16_t)offsetof(Timeline_12, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_12, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_12, _children), 0},
	{(uint16_t)offsetof(Timeline_12, _outline), 0},
	{(uint16_t)offsetof(Timeline_12, _still), 0},
	{(uint16_t)offsetof(Timeline_12, hitArea), 0},
	{(uint16_t)offsetof(Timeline_12, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_12, _graphics), 0},
	{(uint16_t)offsetof(Timeline_12, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_12, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_12, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_12, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_12, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_12, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_12, _scripts), 1},
	{(uint16_t)offsetof(Timeline_12, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_12, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_12, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_12, _scenes), 0},
	{(uint16_t)offsetof(Timeline_12, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_12, retry_btn), 0},
};
const As3Class Timeline_12_class = {
	"Timeline_12", &MovieClip_class, (void *(*)(void))Timeline_12_new,
	.gvt = &Timeline_12_gvt,
	.gcRefs = Timeline_12_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::Timeline_12",
};

Timeline_12 *Timeline_12_new(void)
{
	if (!Timeline_12_inited)
		Timeline_12_static_init();
	Timeline_12 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_12_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_12_ctor(self);
	return self;
}

void Timeline_12_ctor(Timeline_12 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_12_frame1), any_num(3), any_fn(self, (void *)Timeline_12_frame4), any_num(8), any_fn(self, (void *)Timeline_12_frame9), any_num(16), any_fn(self, (void *)Timeline_12_frame17)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void Timeline_12_click_F(Timeline_12 *self, Any param1)
{
	uint32_t _loc2_ = 0;
	Stage *_t1;
	MovieClip *_t2;
	uint32_t _t3;
	MovieClip *_t4;
	const char *_t5;
	Any _t6;
	const char *_t7;
	AS3_SELF(self);
	(SoundMixer_inited ? (void)0 : SoundMixer_static_init()), SoundMixer_stopAll();
	dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
	dyn_callv_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_F", 1, (Any[]){any_str("lvl0")});
	dyn_callv_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "footer"), "f_skip"), "gotoAndStop", 1, (Any[]){any_str("off")});
	dyn_set_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel_zumi_i", any_num(0));
	dyn_set_site(&_dx7, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "junban", any_obj(List_new()));
	dyn_callv_site(&_dx9, NULL, dyn_get_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "maku"), "gotoAndPlay", 1, (Any[]){any_str("retry")});
	dyn_callv_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "footer"), "f_skip"), "gotoAndStop", 1, (Any[]){any_str("off")});
	_t1 = DisplayObject_get_stage((DisplayObject *)self), AS3_NN(Stage *, _t1)->frameRate = dyn_num_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "fps_org");
	_t2 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx15, NULL, any_obj(_t2), "fps_i", dyn_get_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "fps_org"));
	_loc2_ = 1;
	while (_t3 = _loc2_, (_t3 <= dyn_num_site(&_dx16, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel_i"))) {
		if (any_eq((_t4 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t5 = AS3_CAT("ppp", as3_num_str(_loc2_)), dyn_index_in(NULL, any_obj(_t4), any_str(_t5))), any_num(1))) {
			dyn_callv_site(&_dx18, NULL, (_t6 = dyn_get_site(&_dx17, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel"), _t7 = AS3_CAT("p", as3_num_str(_loc2_)), dyn_index_in(NULL, _t6, any_str(_t7))), "gotoAndStop", 1, (Any[]){any_str("kinshi")});
		}
		_loc2_++;
	}
	MovieClip_gotoAndStop((MovieClip *)self, any_str("off"), NULL);
}

Any Timeline_12_frame1(Timeline_12 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_12_frame4(Timeline_12 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self->retry_btn, MouseEvent_CLICK, any_fn(self, (void *)Timeline_12_click_F), false, 0, false);
	return ANY_UNDEF;
}

Any Timeline_12_frame9(Timeline_12 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self->retry_btn, MouseEvent_CLICK, any_fn(self, (void *)Timeline_12_click_F), false, 0, false);
	return ANY_UNDEF;
}

Any Timeline_12_frame17(Timeline_12 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->retry_btn, MouseEvent_CLICK, any_fn(self, (void *)Timeline_12_click_F), false);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("off_stay"), NULL);
	return ANY_UNDEF;
}

bool Timeline_12_inited;
void Timeline_12_static_init(void)
{
	if (Timeline_12_inited)
		return;
	Timeline_12_inited = true;
	MovieClip_static_init();
}
