/* grow_cube_v2_fla/Timeline_192.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT Timeline_192_gvt = {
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
static const As3GcRef Timeline_192_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_192, _dyn), 0},
	{(uint16_t)offsetof(Timeline_192, _listeners), 1},
	{(uint16_t)offsetof(Timeline_192, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_192, name), 0},
	{(uint16_t)offsetof(Timeline_192, _mask), 0},
	{(uint16_t)offsetof(Timeline_192, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_192, _parent), 0},
	{(uint16_t)offsetof(Timeline_192, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_192, blendMode), 0},
	{(uint16_t)offsetof(Timeline_192, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_192, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_192, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_192, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_192, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_192, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_192, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_192, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_192, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_192, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_192, _ct), 0},
	{(uint16_t)offsetof(Timeline_192, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_192, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_192, holder), 0},
	{(uint16_t)offsetof(Timeline_192, focusRect), 1},
	{(uint16_t)offsetof(Timeline_192, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_192, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_192, _children), 0},
	{(uint16_t)offsetof(Timeline_192, _outline), 0},
	{(uint16_t)offsetof(Timeline_192, _still), 0},
	{(uint16_t)offsetof(Timeline_192, hitArea), 0},
	{(uint16_t)offsetof(Timeline_192, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_192, _graphics), 0},
	{(uint16_t)offsetof(Timeline_192, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_192, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_192, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_192, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_192, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_192, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_192, _scripts), 1},
	{(uint16_t)offsetof(Timeline_192, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_192, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_192, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_192, _scenes), 0},
	{(uint16_t)offsetof(Timeline_192, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_192, ball1), 0},
	{(uint16_t)offsetof(Timeline_192, m16), 0},
};
const As3Class Timeline_192_class = {
	"Timeline_192", &MovieClip_class, (void *(*)(void))Timeline_192_new,
	.gvt = &Timeline_192_gvt,
	.gcRefs = Timeline_192_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::Timeline_192",
};

Timeline_192 *Timeline_192_new(void)
{
	if (!Timeline_192_inited)
		Timeline_192_static_init();
	Timeline_192 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_192_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_192_ctor(self);
	return self;
}

void Timeline_192_ctor(Timeline_192 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_192_frame1), any_num(5), any_fn(self, (void *)Timeline_192_frame6), any_num(36), any_fn(self, (void *)Timeline_192_frame37), any_num(51), any_fn(self, (void *)Timeline_192_frame52), any_num(73), any_fn(self, (void *)Timeline_192_frame74), any_num(96), any_fn(self, (void *)Timeline_192_frame97)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_192_frame1(Timeline_192 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_192_frame6(Timeline_192 *self)
{
	AS3_SELF(self);
	MovieClip_play((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_192_frame37(Timeline_192 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m3", any_num(0));
	dyn_callv_site(&_dx3, NULL, dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "max_check", 0, NULL);
	dyn_callv_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel"), "gotoAndPlay", 1, (Any[]){any_str("finish")});
	MovieClip_gotoAndStop((MovieClip *)self, any_num(1), NULL);
	return ANY_UNDEF;
}

Any Timeline_192_frame52(Timeline_192 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx10, NULL, dyn_get_site(&_dx9, NULL, dyn_get_site(&_dx8, NULL, dyn_get_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "hone"), "p1"), "kame_head"), "gotoAndPlay", 1, (Any[]){any_str("bound")});
	return ANY_UNDEF;
}

Any Timeline_192_frame74(Timeline_192 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx11, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "m3", any_num(0));
	dyn_callv_site(&_dx13, NULL, dyn_get_site(&_dx12, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "max_check", 0, NULL);
	dyn_callv_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel"), "gotoAndPlay", 1, (Any[]){any_str("finish")});
	return ANY_UNDEF;
}

Any Timeline_192_frame97(Timeline_192 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndStop((MovieClip *)self, any_num(1), NULL);
	return ANY_UNDEF;
}

bool Timeline_192_inited;
void Timeline_192_static_init(void)
{
	if (Timeline_192_inited)
		return;
	Timeline_192_inited = true;
	MovieClip_static_init();
}
