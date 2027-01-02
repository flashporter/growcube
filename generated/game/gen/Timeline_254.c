/* grow_cube_v2_fla/Timeline_254.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT Timeline_254_gvt = {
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
static const As3GcRef Timeline_254_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_254, _dyn), 0},
	{(uint16_t)offsetof(Timeline_254, _listeners), 1},
	{(uint16_t)offsetof(Timeline_254, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_254, name), 0},
	{(uint16_t)offsetof(Timeline_254, _mask), 0},
	{(uint16_t)offsetof(Timeline_254, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_254, _parent), 0},
	{(uint16_t)offsetof(Timeline_254, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_254, blendMode), 0},
	{(uint16_t)offsetof(Timeline_254, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_254, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_254, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_254, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_254, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_254, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_254, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_254, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_254, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_254, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_254, _ct), 0},
	{(uint16_t)offsetof(Timeline_254, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_254, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_254, holder), 0},
	{(uint16_t)offsetof(Timeline_254, focusRect), 1},
	{(uint16_t)offsetof(Timeline_254, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_254, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_254, _children), 0},
	{(uint16_t)offsetof(Timeline_254, _outline), 0},
	{(uint16_t)offsetof(Timeline_254, _still), 0},
	{(uint16_t)offsetof(Timeline_254, hitArea), 0},
	{(uint16_t)offsetof(Timeline_254, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_254, _graphics), 0},
	{(uint16_t)offsetof(Timeline_254, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_254, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_254, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_254, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_254, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_254, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_254, _scripts), 1},
	{(uint16_t)offsetof(Timeline_254, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_254, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_254, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_254, _scenes), 0},
	{(uint16_t)offsetof(Timeline_254, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_254, ball1), 0},
	{(uint16_t)offsetof(Timeline_254, paip4), 0},
	{(uint16_t)offsetof(Timeline_254, paip5), 0},
	{(uint16_t)offsetof(Timeline_254, MC_shoki), 1},
};
const As3Class Timeline_254_class = {
	"Timeline_254", &MovieClip_class, (void *(*)(void))Timeline_254_new,
	.gvt = &Timeline_254_gvt,
	.gcRefs = Timeline_254_gcRefs,
	.gcRefCount = 48,
	.qualified = "grow_cube_v2_fla::Timeline_254",
};

Timeline_254 *Timeline_254_new(void)
{
	if (!Timeline_254_inited)
		Timeline_254_static_init();
	Timeline_254 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_254_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_254_ctor(self);
	return self;
}

void Timeline_254_ctor(Timeline_254 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_254_frame1), any_num(7), any_fn(self, (void *)Timeline_254_frame8), any_num(18), any_fn(self, (void *)Timeline_254_frame19), any_num(29), any_fn(self, (void *)Timeline_254_frame30), any_num(40), any_fn(self, (void *)Timeline_254_frame41), any_num(41), any_fn(self, (void *)Timeline_254_frame42), any_num(119), any_fn(self, (void *)Timeline_254_frame120)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_254_frame1(Timeline_254 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_254_frame8(Timeline_254 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bane"), any_num(2))) {
			dyn_set_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m3", any_num(0));
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("no_spring"), NULL);
		} else if (any_eq(dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bane"), any_num(1))) {
			if (dyn_num_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m8") < 2) {
				MovieClip_gotoAndStop((MovieClip *)self, any_str("non"), NULL);
				dyn_callv_site(&_dx9, NULL, dyn_get_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "p8"), "b3"), "gotoAndPlay", 1, (Any[]){any_str("supo")});
			} else {
				dyn_callv_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "p8"), "b3"), "gotoAndPlay", 1, (Any[]){any_str("boyon")});
			}
		}
	}
	return ANY_UNDEF;
}

Any Timeline_254_frame19(Timeline_254 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "p8"), "b2"), "gotoAndPlay", 1, (Any[]){any_str("boyon")});
	}
	return ANY_UNDEF;
}

Any Timeline_254_frame30(Timeline_254 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx21, NULL, dyn_get_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, dyn_get_site(&_dx18, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "p8"), "b1"), "gotoAndPlay", 1, (Any[]){any_str("boyon")});
	}
	return ANY_UNDEF;
}

Any Timeline_254_frame41(Timeline_254 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx22, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mode_i")), "tsuujou")) {
			MovieClip_gotoAndStop((MovieClip *)self->paip5, any_str("ball"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_254_frame42(Timeline_254 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_254_frame120(Timeline_254 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
		dyn_callv_site(&_dx24, NULL, dyn_get_site(&_dx23, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "max_check", 0, NULL);
		dyn_callv_site(&_dx26, NULL, dyn_get_site(&_dx25, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel"), "gotoAndPlay", 1, (Any[]){any_str("finish")});
	}
	return ANY_UNDEF;
}

bool Timeline_254_inited;
void Timeline_254_static_init(void)
{
	if (Timeline_254_inited)
		return;
	Timeline_254_inited = true;
	MovieClip_static_init();
}
