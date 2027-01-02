/* grow_cube_v2_fla/_all_38.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT _all_38_gvt = {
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
static const As3GcRef _all_38_gcRefs[] = {
	{(uint16_t)offsetof(_all_38, _dyn), 0},
	{(uint16_t)offsetof(_all_38, _listeners), 1},
	{(uint16_t)offsetof(_all_38, _dispatchTarget), 1},
	{(uint16_t)offsetof(_all_38, name), 0},
	{(uint16_t)offsetof(_all_38, _mask), 0},
	{(uint16_t)offsetof(_all_38, _maskOwner), 0},
	{(uint16_t)offsetof(_all_38, _parent), 0},
	{(uint16_t)offsetof(_all_38, loadedBy), 0},
	{(uint16_t)offsetof(_all_38, blendMode), 0},
	{(uint16_t)offsetof(_all_38, ownFilters), 0},
	{(uint16_t)offsetof(_all_38, scrollRect), 0},
	{(uint16_t)offsetof(_all_38, opaqueBackground), 1},
	{(uint16_t)offsetof(_all_38, accessibilityProperties), 1},
	{(uint16_t)offsetof(_all_38, scale9Grid), 0},
	{(uint16_t)offsetof(_all_38, _clipBd), 0},
	{(uint16_t)offsetof(_all_38, _filterBd), 0},
	{(uint16_t)offsetof(_all_38, _filterSrcBd), 0},
	{(uint16_t)offsetof(_all_38, _filterLocBd), 0},
	{(uint16_t)offsetof(_all_38, _cacheBd), 0},
	{(uint16_t)offsetof(_all_38, _ct), 0},
	{(uint16_t)offsetof(_all_38, nativeProjection), 1},
	{(uint16_t)offsetof(_all_38, _hitBox), 0},
	{(uint16_t)offsetof(_all_38, holder), 0},
	{(uint16_t)offsetof(_all_38, focusRect), 1},
	{(uint16_t)offsetof(_all_38, contextMenu), 1},
	{(uint16_t)offsetof(_all_38, accessibilityImplementation), 0},
	{(uint16_t)offsetof(_all_38, _children), 0},
	{(uint16_t)offsetof(_all_38, _outline), 0},
	{(uint16_t)offsetof(_all_38, _still), 0},
	{(uint16_t)offsetof(_all_38, hitArea), 0},
	{(uint16_t)offsetof(_all_38, _soundTransform), 0},
	{(uint16_t)offsetof(_all_38, _graphics), 0},
	{(uint16_t)offsetof(_all_38, _dropTarget), 0},
	{(uint16_t)offsetof(_all_38, _swfShow), 1},
	{(uint16_t)offsetof(_all_38, _swfDraw), 1},
	{(uint16_t)offsetof(_all_38, _labelNames), 0},
	{(uint16_t)offsetof(_all_38, _labelFrames), 0},
	{(uint16_t)offsetof(_all_38, _labelNow), 0},
	{(uint16_t)offsetof(_all_38, _scripts), 1},
	{(uint16_t)offsetof(_all_38, _sceneNames), 0},
	{(uint16_t)offsetof(_all_38, _swfDrop), 1},
	{(uint16_t)offsetof(_all_38, _swfStream), 0},
	{(uint16_t)offsetof(_all_38, _scenes), 0},
	{(uint16_t)offsetof(_all_38, _sceneFrom), 0},
	{(uint16_t)offsetof(_all_38, p1), 0},
	{(uint16_t)offsetof(_all_38, p2), 0},
	{(uint16_t)offsetof(_all_38, p3), 0},
	{(uint16_t)offsetof(_all_38, p4), 0},
	{(uint16_t)offsetof(_all_38, p5), 0},
	{(uint16_t)offsetof(_all_38, p6), 0},
	{(uint16_t)offsetof(_all_38, p7), 0},
	{(uint16_t)offsetof(_all_38, p10), 0},
	{(uint16_t)offsetof(_all_38, p8), 0},
	{(uint16_t)offsetof(_all_38, p9), 0},
	{(uint16_t)offsetof(_all_38, p_array_org), 0},
	{(uint16_t)offsetof(_all_38, p_array), 0},
	{(uint16_t)offsetof(_all_38, kkk), 1},
	{(uint16_t)offsetof(_all_38, junban_array), 0},
	{(uint16_t)offsetof(_all_38, ten), 1},
	{(uint16_t)offsetof(_all_38, junban_string), 1},
	{(uint16_t)offsetof(_all_38, k), 1},
	{(uint16_t)offsetof(_all_38, ii), 1},
	{(uint16_t)offsetof(_all_38, c_all), 1},
};
const As3Class _all_38_class = {
	"_all_38", &MovieClip_class, (void *(*)(void))_all_38_new,
	.gvt = &_all_38_gvt,
	.gcRefs = _all_38_gcRefs,
	.gcRefCount = 63,
	.qualified = "grow_cube_v2_fla::_all_38",
};

_all_38 *_all_38_new(void)
{
	if (!_all_38_inited)
		_all_38_static_init();
	_all_38 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_all_38_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	_all_38_ctor(self);
	return self;
}

void _all_38_ctor(_all_38 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(1), any_fn(self, (void *)_all_38_frame2), any_num(4), any_fn(self, (void *)_all_38_frame5), any_num(7), any_fn(self, (void *)_all_38_frame8), any_num(32), any_fn(self, (void *)_all_38_frame33), any_num(39), any_fn(self, (void *)_all_38_frame40)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any _all_38_frame2(_all_38 *self)
{
	_all_38 *_t1;
	uint32_t _t2;
	_all_38 *_t3;
	uint32_t _t4;
	_all_38 *_t5;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(As3List *, AS3_NN(_all_38 *, _t1), AS3_NN(_all_38 *, _t1)->p_array_org, List_new());
	self->i = 1;
	while (_t2 = self->i, (_t2 <= dyn_num_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel_i"))) {
		List_push(AS3_NN(As3List *, self->p_array_org), any_num(self->i));
		++self->i;
	}
	_t3 = self, AS3_STORE_FIELD(As3List *, AS3_NN(_all_38 *, _t3), AS3_NN(_all_38 *, _t3)->p_array, List_new());
	self->i = 1;
	while (_t4 = self->i, (_t4 <= dyn_num_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel_i"))) {
		_t5 = self, AS3_STORE_WB_ANY(AS3_NN(_all_38 *, _t5)->kkk, any_num(as3_floor((Math_random() * List_length(AS3_NN(As3List *, self->p_array_org))))));
		List_push(AS3_NN(As3List *, self->p_array), List_index_in(NULL, self->p_array_org, self->kkk));
		List_spliceDrop(AS3_NN(As3List *, self->p_array_org), AS3_INT(any_to_num(self->kkk)), 1, NULL);
		++self->i;
	}
	AS3_STORE_FIELD(As3List *, self, self->junban_array, List_new());
	return ANY_UNDEF;
}

Any _all_38_frame5(_all_38 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx3, NULL, dyn_index_in(NULL, any_obj(self), any_str(AS3_CAT("p", any_to_str(List_get(self->p_array, 0))))), "gotoAndPlay", 1, (Any[]){any_str("on")});
	List_spliceDrop(AS3_NN(As3List *, self->p_array), 0, 1, NULL);
	return ANY_UNDEF;
}

Any _all_38_frame8(_all_38 *self)
{
	uint32_t _t1;
	Any _t2;
	const char *_t3;
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if ((int64_t)(List_length(AS3_NN(As3List *, self->p_array))) <= (int64_t)0) {
			MovieClip_stop((MovieClip *)self);
			dyn_callv_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bgm_F", 1, (Any[]){any_str("game_start")});
			dyn_callv_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "footer"), "retry"), "gotoAndStop", 1, (Any[]){any_str("on")});
			self->i = 1;
			while (_t1 = self->i, (_t1 <= dyn_num_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel_i"))) {
				dyn_callv_site(&_dx10, NULL, (_t2 = dyn_get_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel"), _t3 = AS3_CAT("p", as3_num_str(self->i)), dyn_index_in(NULL, _t2, any_str(_t3))), "gotoAndStop", 1, (Any[]){any_str("on_stay")});
				++self->i;
			}
		} else {
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("on"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any _all_38_frame33(_all_38 *self)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->k, any_num(1));
	return ANY_UNDEF;
}

Any _all_38_frame40(_all_38 *self)
{
	const char *_t1;
	MovieClip *_t2;
	const char *_t3;
	const char *_t4;
	MovieClip *_t5;
	const char *_t6;
	Any _t7;
	const char *_t8;
	MovieClip *_t9;
	const char *_t10;
	Any _t11;
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_to_num(self->k) <= dyn_num_site(&_dx11, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel_i")) {
			dyn_callv_site(&_dx12, NULL, (_t1 = AS3_CAT("p", any_String(self->k)), dyn_index_in(NULL, any_obj(self), any_str(_t1))), "gotoAndPlay", 1, (Any[]){any_str("finish")});
			AS3_STORE_WB_ANY(self->k, any_num(((+(any_to_num(self->k))) + 1)));
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("be"), NULL);
		} else {
			MovieClip_stop((MovieClip *)self);
			AS3_STORE_WB_ANY(self->ii, any_num(1));
			while (any_to_num(self->ii) <= 10) {
				if (as3_streq(any_to_str((_t2 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t3 = AS3_CAT("m", any_to_str(self->ii)), dyn_index_in(NULL, any_obj(_t2), any_str(_t3)))), "MAX")) {
					_t4 = AS3_CAT("c", any_to_str(self->ii)), _t7 = (_t5 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t6 = AS3_CAT("m", any_to_str(self->ii), "max"), dyn_index_in(NULL, any_obj(_t5), any_str(_t6))), dyn_index_set_in(NULL, any_obj(self), any_str(_t4), _t7);
				} else {
					_t8 = AS3_CAT("c", any_to_str(self->ii)), _t11 = (_t9 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t10 = AS3_CAT("m", any_to_str(self->ii)), dyn_index_in(NULL, any_obj(_t9), any_str(_t10))), dyn_index_set_in(NULL, any_obj(self), any_str(_t8), _t11);
				}
				AS3_STORE_WB_ANY(self->ii, any_num(((+(any_to_num(self->ii))) + 1)));
			}
			AS3_STORE_WB_ANY(self->c_all, any_num(((int64_t)((int64_t)((int64_t)((int64_t)((int64_t)((int64_t)((int64_t)((int64_t)((int64_t)self->c1 + self->c2) + self->c3) + self->c4) + self->c5) + self->c6) + self->c7) + self->c8) + self->c9) + self->c10)));
			if (any_to_num(self->c_all) > 35) {
				dyn_callv_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("braboo")});
			} else if (any_to_num(self->c_all) < 20) {
				dyn_callv_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("boo")});
			}
			dyn_callv_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "footer"), "retry"), "gotoAndStop", 1, (Any[]){any_str("tenmetsu")});
			dyn_set_site(&_dx18, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "game_owari", any_num(1));
		}
	}
	return ANY_UNDEF;
}

bool _all_38_inited;
void _all_38_static_init(void)
{
	if (_all_38_inited)
		return;
	_all_38_inited = true;
	MovieClip_static_init();
}
