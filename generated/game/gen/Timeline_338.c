/* grow_cube_v2_fla/Timeline_338.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT Timeline_338_gvt = {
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
static const As3GcRef Timeline_338_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_338, _dyn), 0},
	{(uint16_t)offsetof(Timeline_338, _listeners), 1},
	{(uint16_t)offsetof(Timeline_338, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_338, name), 0},
	{(uint16_t)offsetof(Timeline_338, _mask), 0},
	{(uint16_t)offsetof(Timeline_338, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_338, _parent), 0},
	{(uint16_t)offsetof(Timeline_338, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_338, blendMode), 0},
	{(uint16_t)offsetof(Timeline_338, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_338, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_338, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_338, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_338, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_338, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_338, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_338, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_338, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_338, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_338, _ct), 0},
	{(uint16_t)offsetof(Timeline_338, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_338, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_338, holder), 0},
	{(uint16_t)offsetof(Timeline_338, focusRect), 1},
	{(uint16_t)offsetof(Timeline_338, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_338, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_338, _children), 0},
	{(uint16_t)offsetof(Timeline_338, _outline), 0},
	{(uint16_t)offsetof(Timeline_338, _still), 0},
	{(uint16_t)offsetof(Timeline_338, hitArea), 0},
	{(uint16_t)offsetof(Timeline_338, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_338, _graphics), 0},
	{(uint16_t)offsetof(Timeline_338, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_338, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_338, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_338, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_338, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_338, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_338, _scripts), 1},
	{(uint16_t)offsetof(Timeline_338, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_338, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_338, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_338, _scenes), 0},
	{(uint16_t)offsetof(Timeline_338, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_338, m9), 0},
	{(uint16_t)offsetof(Timeline_338, b117), 0},
	{(uint16_t)offsetof(Timeline_338, MC_shoki), 1},
	{(uint16_t)offsetof(Timeline_338, takusu), 1},
};
const As3Class Timeline_338_class = {
	"Timeline_338", &MovieClip_class, (void *(*)(void))Timeline_338_new,
	.gvt = &Timeline_338_gvt,
	.gcRefs = Timeline_338_gcRefs,
	.gcRefCount = 48,
	.qualified = "grow_cube_v2_fla::Timeline_338",
};

Timeline_338 *Timeline_338_new(void)
{
	if (!Timeline_338_inited)
		Timeline_338_static_init();
	Timeline_338 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_338_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_338_ctor(self);
	return self;
}

void Timeline_338_ctor(Timeline_338 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_338_frame1), any_num(4), any_fn(self, (void *)Timeline_338_frame5), any_num(5), any_fn(self, (void *)Timeline_338_frame6), any_num(23), any_fn(self, (void *)Timeline_338_frame24), any_num(37), any_fn(self, (void *)Timeline_338_frame38)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_338_frame1(Timeline_338 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	AS3_STORE_WB_ANY(self->takusu, any_num(0));
	return ANY_UNDEF;
}

Any Timeline_338_frame5(Timeline_338 *self)
{
	AS3_SELF(self);
	if (!as3_streq(self->name, "daiza02")) {
		MovieClip_stop((MovieClip *)self);
	}
	if (as3_streq(self->name, "daiza01") && any_eq(self->takusu, any_num(1))) {
		MovieClip_nextFrame((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
	}
	return ANY_UNDEF;
}

Any Timeline_338_frame6(Timeline_338 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_338_frame24(Timeline_338 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_338_frame38(Timeline_338 *self)
{
	MovieClip *_t1;
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	if (as3_streq(self->name, "daiza03")) {
		_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx3, NULL, any_obj(_t1), "max_i", any_add(dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "max_i"), any_num(1)));
		if (any_eq(dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "bane_ok"), any_num(1))) {
			dyn_callv_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "p8"), "gotoAndPlay", 1, (Any[]){any_str("kinoko")});
		} else if (dyn_num_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hone") > 0) {
			dyn_callv_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, dyn_get_site(&_dx9, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "hone"), "gotoAndPlay", 1, (Any[]){any_str("taki")});
		} else {
			dyn_callv_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "play", 0, NULL);
		}
	}
	return ANY_UNDEF;
}

bool Timeline_338_inited;
void Timeline_338_static_init(void)
{
	if (Timeline_338_inited)
		return;
	Timeline_338_inited = true;
	MovieClip_static_init();
}
