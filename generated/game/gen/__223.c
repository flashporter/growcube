/* grow_cube_v2_fla/__223.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT __223_gvt = {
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
static const As3GcRef __223_gcRefs[] = {
	{(uint16_t)offsetof(__223, _dyn), 0},
	{(uint16_t)offsetof(__223, _listeners), 1},
	{(uint16_t)offsetof(__223, _dispatchTarget), 1},
	{(uint16_t)offsetof(__223, name), 0},
	{(uint16_t)offsetof(__223, _mask), 0},
	{(uint16_t)offsetof(__223, _maskOwner), 0},
	{(uint16_t)offsetof(__223, _parent), 0},
	{(uint16_t)offsetof(__223, loadedBy), 0},
	{(uint16_t)offsetof(__223, blendMode), 0},
	{(uint16_t)offsetof(__223, ownFilters), 0},
	{(uint16_t)offsetof(__223, scrollRect), 0},
	{(uint16_t)offsetof(__223, opaqueBackground), 1},
	{(uint16_t)offsetof(__223, accessibilityProperties), 1},
	{(uint16_t)offsetof(__223, scale9Grid), 0},
	{(uint16_t)offsetof(__223, _clipBd), 0},
	{(uint16_t)offsetof(__223, _filterBd), 0},
	{(uint16_t)offsetof(__223, _filterSrcBd), 0},
	{(uint16_t)offsetof(__223, _filterLocBd), 0},
	{(uint16_t)offsetof(__223, _cacheBd), 0},
	{(uint16_t)offsetof(__223, _ct), 0},
	{(uint16_t)offsetof(__223, nativeProjection), 1},
	{(uint16_t)offsetof(__223, _hitBox), 0},
	{(uint16_t)offsetof(__223, holder), 0},
	{(uint16_t)offsetof(__223, focusRect), 1},
	{(uint16_t)offsetof(__223, contextMenu), 1},
	{(uint16_t)offsetof(__223, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__223, _children), 0},
	{(uint16_t)offsetof(__223, _outline), 0},
	{(uint16_t)offsetof(__223, _still), 0},
	{(uint16_t)offsetof(__223, hitArea), 0},
	{(uint16_t)offsetof(__223, _soundTransform), 0},
	{(uint16_t)offsetof(__223, _graphics), 0},
	{(uint16_t)offsetof(__223, _dropTarget), 0},
	{(uint16_t)offsetof(__223, _swfShow), 1},
	{(uint16_t)offsetof(__223, _swfDraw), 1},
	{(uint16_t)offsetof(__223, _labelNames), 0},
	{(uint16_t)offsetof(__223, _labelFrames), 0},
	{(uint16_t)offsetof(__223, _labelNow), 0},
	{(uint16_t)offsetof(__223, _scripts), 1},
	{(uint16_t)offsetof(__223, _sceneNames), 0},
	{(uint16_t)offsetof(__223, _swfDrop), 1},
	{(uint16_t)offsetof(__223, _swfStream), 0},
	{(uint16_t)offsetof(__223, _scenes), 0},
	{(uint16_t)offsetof(__223, _sceneFrom), 0},
	{(uint16_t)offsetof(__223, hi), 0},
	{(uint16_t)offsetof(__223, m10), 0},
	{(uint16_t)offsetof(__223, owan), 0},
	{(uint16_t)offsetof(__223, m4), 0},
	{(uint16_t)offsetof(__223, m19), 0},
	{(uint16_t)offsetof(__223, MC_shoki), 1},
};
const As3Class __223_class = {
	"__223", &MovieClip_class, (void *(*)(void))__223_new,
	.gvt = &__223_gvt,
	.gcRefs = __223_gcRefs,
	.gcRefCount = 50,
	.qualified = "grow_cube_v2_fla::__223",
};

__223 *__223_new(void)
{
	if (!__223_inited)
		__223_static_init();
	__223 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__223_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__223_ctor(self);
	return self;
}

void __223_ctor(__223 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__223_frame1), any_num(22), any_fn(self, (void *)__223_frame23), any_num(23), any_fn(self, (void *)__223_frame24), any_num(38), any_fn(self, (void *)__223_frame39), any_num(39), any_fn(self, (void *)__223_frame40), any_num(45), any_fn(self, (void *)__223_frame46), any_num(49), any_fn(self, (void *)__223_frame50), any_num(71), any_fn(self, (void *)__223_frame72), any_num(90), any_fn(self, (void *)__223_frame91), any_num(92), any_fn(self, (void *)__223_frame93), any_num(111), any_fn(self, (void *)__223_frame112), any_num(128), any_fn(self, (void *)__223_frame129), any_num(152), any_fn(self, (void *)__223_frame153), any_num(155), any_fn(self, (void *)__223_frame156), any_num(159), any_fn(self, (void *)__223_frame160), any_num(201), any_fn(self, (void *)__223_frame202), any_num(202), any_fn(self, (void *)__223_frame203), any_num(207), any_fn(self, (void *)__223_frame208), any_num(211), any_fn(self, (void *)__223_frame212), any_num(225), any_fn(self, (void *)__223_frame226), any_num(241), any_fn(self, (void *)__223_frame242)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __223_frame1(__223 *self)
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

Any __223_frame23(__223 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx3, NULL, dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __223_frame24(__223 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self->owan, any_str("ana"), NULL);
	return ANY_UNDEF;
}

Any __223_frame39(__223 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "tsuukoudome", any_num(1));
	dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __223_frame40(__223 *self)
{
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx7, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "taki"), any_num(0))) {
		MovieClip_prevFrame((MovieClip *)self);
	}
	return ANY_UNDEF;
}

Any __223_frame46(__223 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndStop((MovieClip *)self->owan, any_str("lv2"), NULL);
	return ANY_UNDEF;
}

Any __223_frame50(__223 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self->owan, any_str("shibahu"), NULL);
	return ANY_UNDEF;
}

Any __223_frame72(__223 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "paip6_ok", any_num(1));
	dyn_set_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "tsuukoudome", any_num(0));
	dyn_callv_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __223_frame91(__223 *self)
{
	MovieClip *_t1;
	AS3_SELF(self);
	_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx13, NULL, any_obj(_t1), "max_i", any_add(dyn_get_site(&_dx12, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "max_i"), any_num(1)));
	dyn_callv_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __223_frame93(__223 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any __223_frame112(__223 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	dyn_callv_site(&_dx19, NULL, dyn_get_site(&_dx18, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "chijo02"), "play", 0, NULL);
	return ANY_UNDEF;
}

Any __223_frame129(__223 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx23, NULL, dyn_get_site(&_dx22, NULL, dyn_get_site(&_dx21, NULL, dyn_get_site(&_dx20, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t7"), "paip02"), "gotoAndPlay", 1, (Any[]){any_str("hobbit")});
	return ANY_UNDEF;
}

Any __223_frame153(__223 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __223_frame156(__223 *self)
{
	AS3_SELF(self);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any __223_frame160(__223 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndStop((MovieClip *)self->owan, any_str("ana_stay"), NULL);
	return ANY_UNDEF;
}

Any __223_frame202(__223 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx24, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m10", any_num(4));
	dyn_callv_site(&_dx26, NULL, dyn_get_site(&_dx25, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __223_frame203(__223 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx27, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "tsuukoudome", any_num(0));
	return ANY_UNDEF;
}

Any __223_frame208(__223 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndStop((MovieClip *)self->owan, any_str("lv2"), NULL);
	return ANY_UNDEF;
}

Any __223_frame212(__223 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self->owan, any_str("fire"), NULL);
	return ANY_UNDEF;
}

Any __223_frame226(__223 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx28, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m10", any_num(4));
	dyn_callv_site(&_dx30, NULL, dyn_get_site(&_dx29, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __223_frame242(__223 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx31, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m10", any_num(5));
	dyn_callv_site(&_dx33, NULL, dyn_get_site(&_dx32, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

bool __223_inited;
void __223_static_init(void)
{
	if (__223_inited)
		return;
	__223_inited = true;
	MovieClip_static_init();
}
