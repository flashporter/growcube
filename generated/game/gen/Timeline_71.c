/* grow_cube_v2_fla/Timeline_71.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */

static const GameVT Timeline_71_gvt = {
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
static const As3GcRef Timeline_71_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_71, _dyn), 0},
	{(uint16_t)offsetof(Timeline_71, _listeners), 1},
	{(uint16_t)offsetof(Timeline_71, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_71, name), 0},
	{(uint16_t)offsetof(Timeline_71, _mask), 0},
	{(uint16_t)offsetof(Timeline_71, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_71, _parent), 0},
	{(uint16_t)offsetof(Timeline_71, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_71, blendMode), 0},
	{(uint16_t)offsetof(Timeline_71, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_71, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_71, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_71, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_71, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_71, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_71, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_71, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_71, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_71, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_71, _ct), 0},
	{(uint16_t)offsetof(Timeline_71, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_71, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_71, holder), 0},
	{(uint16_t)offsetof(Timeline_71, focusRect), 1},
	{(uint16_t)offsetof(Timeline_71, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_71, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_71, _children), 0},
	{(uint16_t)offsetof(Timeline_71, _outline), 0},
	{(uint16_t)offsetof(Timeline_71, _still), 0},
	{(uint16_t)offsetof(Timeline_71, hitArea), 0},
	{(uint16_t)offsetof(Timeline_71, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_71, _graphics), 0},
	{(uint16_t)offsetof(Timeline_71, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_71, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_71, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_71, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_71, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_71, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_71, _scripts), 1},
	{(uint16_t)offsetof(Timeline_71, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_71, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_71, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_71, _scenes), 0},
	{(uint16_t)offsetof(Timeline_71, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_71, m20), 0},
	{(uint16_t)offsetof(Timeline_71, m2), 0},
	{(uint16_t)offsetof(Timeline_71, MC_shoki), 1},
};
const As3Class Timeline_71_class = {
	"Timeline_71", &MovieClip_class, (void *(*)(void))Timeline_71_new,
	.gvt = &Timeline_71_gvt,
	.gcRefs = Timeline_71_gcRefs,
	.gcRefCount = 47,
	.qualified = "grow_cube_v2_fla::Timeline_71",
};

Timeline_71 *Timeline_71_new(void)
{
	if (!Timeline_71_inited)
		Timeline_71_static_init();
	Timeline_71 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_71_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_71_ctor(self);
	return self;
}

void Timeline_71_ctor(Timeline_71 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_71_frame1), any_num(1), any_fn(self, (void *)Timeline_71_frame2), any_num(8), any_fn(self, (void *)Timeline_71_frame9), any_num(23), any_fn(self, (void *)Timeline_71_frame24), any_num(48), any_fn(self, (void *)Timeline_71_frame49)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_71_frame1(Timeline_71 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	MovieClip_nextFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_71_frame2(Timeline_71 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_71_frame9(Timeline_71 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_71_frame24(Timeline_71 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "gold"), "gotoAndPlay", 1, (Any[]){any_str("on")});
	return ANY_UNDEF;
}

Any Timeline_71_frame49(Timeline_71 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	dyn_set_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "suigen", any_num(0));
	dyn_callv_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	return ANY_UNDEF;
}

bool Timeline_71_inited;
void Timeline_71_static_init(void)
{
	if (Timeline_71_inited)
		return;
	Timeline_71_inited = true;
	MovieClip_static_init();
}
