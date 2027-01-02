/* grow_cube_v2_fla/__211.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT __211_gvt = {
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
static const As3GcRef __211_gcRefs[] = {
	{(uint16_t)offsetof(__211, _dyn), 0},
	{(uint16_t)offsetof(__211, _listeners), 1},
	{(uint16_t)offsetof(__211, _dispatchTarget), 1},
	{(uint16_t)offsetof(__211, name), 0},
	{(uint16_t)offsetof(__211, _mask), 0},
	{(uint16_t)offsetof(__211, _maskOwner), 0},
	{(uint16_t)offsetof(__211, _parent), 0},
	{(uint16_t)offsetof(__211, loadedBy), 0},
	{(uint16_t)offsetof(__211, blendMode), 0},
	{(uint16_t)offsetof(__211, ownFilters), 0},
	{(uint16_t)offsetof(__211, scrollRect), 0},
	{(uint16_t)offsetof(__211, opaqueBackground), 1},
	{(uint16_t)offsetof(__211, accessibilityProperties), 1},
	{(uint16_t)offsetof(__211, scale9Grid), 0},
	{(uint16_t)offsetof(__211, _clipBd), 0},
	{(uint16_t)offsetof(__211, _filterBd), 0},
	{(uint16_t)offsetof(__211, _filterSrcBd), 0},
	{(uint16_t)offsetof(__211, _filterLocBd), 0},
	{(uint16_t)offsetof(__211, _cacheBd), 0},
	{(uint16_t)offsetof(__211, _ct), 0},
	{(uint16_t)offsetof(__211, nativeProjection), 1},
	{(uint16_t)offsetof(__211, _hitBox), 0},
	{(uint16_t)offsetof(__211, holder), 0},
	{(uint16_t)offsetof(__211, focusRect), 1},
	{(uint16_t)offsetof(__211, contextMenu), 1},
	{(uint16_t)offsetof(__211, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__211, _children), 0},
	{(uint16_t)offsetof(__211, _outline), 0},
	{(uint16_t)offsetof(__211, _still), 0},
	{(uint16_t)offsetof(__211, hitArea), 0},
	{(uint16_t)offsetof(__211, _soundTransform), 0},
	{(uint16_t)offsetof(__211, _graphics), 0},
	{(uint16_t)offsetof(__211, _dropTarget), 0},
	{(uint16_t)offsetof(__211, _swfShow), 1},
	{(uint16_t)offsetof(__211, _swfDraw), 1},
	{(uint16_t)offsetof(__211, _labelNames), 0},
	{(uint16_t)offsetof(__211, _labelFrames), 0},
	{(uint16_t)offsetof(__211, _labelNow), 0},
	{(uint16_t)offsetof(__211, _scripts), 1},
	{(uint16_t)offsetof(__211, _sceneNames), 0},
	{(uint16_t)offsetof(__211, _swfDrop), 1},
	{(uint16_t)offsetof(__211, _swfStream), 0},
	{(uint16_t)offsetof(__211, _scenes), 0},
	{(uint16_t)offsetof(__211, _sceneFrom), 0},
	{(uint16_t)offsetof(__211, m8), 0},
	{(uint16_t)offsetof(__211, b1), 0},
	{(uint16_t)offsetof(__211, b2), 0},
	{(uint16_t)offsetof(__211, m12), 0},
	{(uint16_t)offsetof(__211, b3), 0},
	{(uint16_t)offsetof(__211, m15), 0},
	{(uint16_t)offsetof(__211, MC_shoki), 1},
};
const As3Class __211_class = {
	"__211", &MovieClip_class, (void *(*)(void))__211_new,
	.gvt = &__211_gvt,
	.gcRefs = __211_gcRefs,
	.gcRefCount = 51,
	.qualified = "grow_cube_v2_fla::__211",
};

__211 *__211_new(void)
{
	if (!__211_inited)
		__211_static_init();
	__211 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__211_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__211_ctor(self);
	return self;
}

void __211_ctor(__211 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__211_frame1), any_num(17), any_fn(self, (void *)__211_frame18), any_num(23), any_fn(self, (void *)__211_frame24), any_num(24), any_fn(self, (void *)__211_frame25), any_num(27), any_fn(self, (void *)__211_frame28), any_num(30), any_fn(self, (void *)__211_frame31), any_num(38), any_fn(self, (void *)__211_frame39), any_num(64), any_fn(self, (void *)__211_frame65), any_num(70), any_fn(self, (void *)__211_frame71), any_num(72), any_fn(self, (void *)__211_frame73), any_num(88), any_fn(self, (void *)__211_frame89), any_num(91), any_fn(self, (void *)__211_frame92)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __211_frame1(__211 *self)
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

Any __211_frame18(__211 *self)
{
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "dodai"), any_num(1))) {
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("d1"), NULL);
		dyn_set_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bane", any_num(1));
	} else {
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("d0"), NULL);
		dyn_set_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bane", any_num(2));
	}
	return ANY_UNDEF;
}

Any __211_frame24(__211 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self->b1, any_str("on"), NULL);
	MovieClip_gotoAndPlay((MovieClip *)self->b2, any_str("on"), NULL);
	MovieClip_gotoAndPlay((MovieClip *)self->b3, any_str("on"), NULL);
	return ANY_UNDEF;
}

Any __211_frame25(__211 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bane_ok", any_num(1));
	MovieClip_stop((MovieClip *)self);
	dyn_callv_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	return ANY_UNDEF;
}

Any __211_frame28(__211 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx9, NULL, dyn_get_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any __211_frame31(__211 *self)
{
	AS3_SELF(self);
	self->i = 1;
	while ((int64_t)self->i <= (int64_t)3) {
		dyn_callv_site(&_dx10, NULL, dyn_index_joined(NULL, any_obj(self), "b", self->i), "gotoAndPlay", 1, (Any[]){any_str("kinoko")});
		++self->i;
	}
	self->i = 1;
	while ((int64_t)self->i <= (int64_t)3) {
		dyn_callv_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, dyn_index_joined(NULL, any_obj(self), "b", self->i), "b1"), "play", 0, NULL);
		++self->i;
	}
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __211_frame39(__211 *self)
{
	MovieClip *_t1;
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx14, NULL, any_obj(_t1), "max_i", any_add(dyn_get_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "max_i"), any_num(1)));
	if (dyn_num_site(&_dx15, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hone") > 0) {
		dyn_callv_site(&_dx18, NULL, dyn_get_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "hone"), "gotoAndPlay", 1, (Any[]){any_str("taki")});
	} else {
		dyn_callv_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "play", 0, NULL);
	}
	return ANY_UNDEF;
}

Any __211_frame65(__211 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self->b1, any_str("on"), NULL);
	MovieClip_gotoAndPlay((MovieClip *)self->b2, any_str("on"), NULL);
	MovieClip_gotoAndPlay((MovieClip *)self->b3, any_str("on"), NULL);
	return ANY_UNDEF;
}

Any __211_frame71(__211 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	dyn_callv_site(&_dx22, NULL, dyn_get_site(&_dx21, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	return ANY_UNDEF;
}

Any __211_frame73(__211 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx24, NULL, dyn_get_site(&_dx23, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any __211_frame89(__211 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __211_frame92(__211 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx26, NULL, dyn_get_site(&_dx25, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

bool __211_inited;
void __211_static_init(void)
{
	if (__211_inited)
		return;
	__211_inited = true;
	MovieClip_static_init();
}
