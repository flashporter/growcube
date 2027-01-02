/* grow_cube_v2_fla/Timeline_88.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT Timeline_88_gvt = {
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
static const As3GcRef Timeline_88_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_88, _dyn), 0},
	{(uint16_t)offsetof(Timeline_88, _listeners), 1},
	{(uint16_t)offsetof(Timeline_88, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_88, name), 0},
	{(uint16_t)offsetof(Timeline_88, _mask), 0},
	{(uint16_t)offsetof(Timeline_88, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_88, _parent), 0},
	{(uint16_t)offsetof(Timeline_88, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_88, blendMode), 0},
	{(uint16_t)offsetof(Timeline_88, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_88, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_88, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_88, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_88, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_88, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_88, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_88, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_88, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_88, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_88, _ct), 0},
	{(uint16_t)offsetof(Timeline_88, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_88, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_88, holder), 0},
	{(uint16_t)offsetof(Timeline_88, focusRect), 1},
	{(uint16_t)offsetof(Timeline_88, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_88, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_88, _children), 0},
	{(uint16_t)offsetof(Timeline_88, _outline), 0},
	{(uint16_t)offsetof(Timeline_88, _still), 0},
	{(uint16_t)offsetof(Timeline_88, hitArea), 0},
	{(uint16_t)offsetof(Timeline_88, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_88, _graphics), 0},
	{(uint16_t)offsetof(Timeline_88, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_88, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_88, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_88, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_88, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_88, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_88, _scripts), 1},
	{(uint16_t)offsetof(Timeline_88, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_88, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_88, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_88, _scenes), 0},
	{(uint16_t)offsetof(Timeline_88, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_88, ball1), 0},
	{(uint16_t)offsetof(Timeline_88, MC_shoki), 1},
};
const As3Class Timeline_88_class = {
	"Timeline_88", &MovieClip_class, (void *(*)(void))Timeline_88_new,
	.gvt = &Timeline_88_gvt,
	.gcRefs = Timeline_88_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::Timeline_88",
};

Timeline_88 *Timeline_88_new(void)
{
	if (!Timeline_88_inited)
		Timeline_88_static_init();
	Timeline_88 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_88_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_88_ctor(self);
	return self;
}

void Timeline_88_ctor(Timeline_88 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_88_frame1), any_num(1), any_fn(self, (void *)Timeline_88_frame2), any_num(10), any_fn(self, (void *)Timeline_88_frame11), any_num(15), any_fn(self, (void *)Timeline_88_frame16), any_num(24), any_fn(self, (void *)Timeline_88_frame25), any_num(29), any_fn(self, (void *)Timeline_88_frame30), any_num(34), any_fn(self, (void *)Timeline_88_frame35), any_num(60), any_fn(self, (void *)Timeline_88_frame61)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_88_frame1(Timeline_88 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	return ANY_UNDEF;
}

Any Timeline_88_frame2(Timeline_88 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "ikikaeri"), any_num(1)) && (dyn_num_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hone") >= 2)) {
			MovieClip_play((MovieClip *)self);
		} else {
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("dame"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_88_frame11(Timeline_88 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hone"), any_num(2))) {
			dyn_callv_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t7"), "kubi_nashi"), "gotoAndPlay", 1, (Any[]){any_str("bound")});
		} else if (as3_streq(any_to_str(dyn_get_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mode_i")), "tsuujou")) {
			dyn_callv_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t7"), "kubi"), "gotoAndPlay", 1, (Any[]){any_str("ball")});
		}
	}
	return ANY_UNDEF;
}

Any Timeline_88_frame16(Timeline_88 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
		MovieClip_play((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
	}
	return ANY_UNDEF;
}

Any Timeline_88_frame25(Timeline_88 *self)
{
	AS3_SELF(self);
	MovieClip_play((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_88_frame30(Timeline_88 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx17, NULL, dyn_get_site(&_dx16, NULL, dyn_get_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t7"), "kubi_nashi"), "gotoAndPlay", 1, (Any[]){any_str("ball")});
	}
	return ANY_UNDEF;
}

Any Timeline_88_frame35(Timeline_88 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_play((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
	}
	return ANY_UNDEF;
}

Any Timeline_88_frame61(Timeline_88 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_88_inited;
void Timeline_88_static_init(void)
{
	if (Timeline_88_inited)
		return;
	Timeline_88_inited = true;
	MovieClip_static_init();
}
