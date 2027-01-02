/* grow_cube_v2_fla/Timeline_337.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT Timeline_337_gvt = {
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
static const As3GcRef Timeline_337_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_337, _dyn), 0},
	{(uint16_t)offsetof(Timeline_337, _listeners), 1},
	{(uint16_t)offsetof(Timeline_337, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_337, name), 0},
	{(uint16_t)offsetof(Timeline_337, _mask), 0},
	{(uint16_t)offsetof(Timeline_337, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_337, _parent), 0},
	{(uint16_t)offsetof(Timeline_337, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_337, blendMode), 0},
	{(uint16_t)offsetof(Timeline_337, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_337, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_337, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_337, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_337, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_337, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_337, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_337, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_337, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_337, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_337, _ct), 0},
	{(uint16_t)offsetof(Timeline_337, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_337, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_337, holder), 0},
	{(uint16_t)offsetof(Timeline_337, focusRect), 1},
	{(uint16_t)offsetof(Timeline_337, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_337, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_337, _children), 0},
	{(uint16_t)offsetof(Timeline_337, _outline), 0},
	{(uint16_t)offsetof(Timeline_337, _still), 0},
	{(uint16_t)offsetof(Timeline_337, hitArea), 0},
	{(uint16_t)offsetof(Timeline_337, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_337, _graphics), 0},
	{(uint16_t)offsetof(Timeline_337, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_337, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_337, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_337, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_337, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_337, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_337, _scripts), 1},
	{(uint16_t)offsetof(Timeline_337, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_337, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_337, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_337, _scenes), 0},
	{(uint16_t)offsetof(Timeline_337, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_337, m9), 0},
};
const As3Class Timeline_337_class = {
	"Timeline_337", &MovieClip_class, (void *(*)(void))Timeline_337_new,
	.gvt = &Timeline_337_gvt,
	.gcRefs = Timeline_337_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::Timeline_337",
};

Timeline_337 *Timeline_337_new(void)
{
	if (!Timeline_337_inited)
		Timeline_337_static_init();
	Timeline_337 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_337_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_337_ctor(self);
	return self;
}

void Timeline_337_ctor(Timeline_337 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_337_frame1), any_num(1), any_fn(self, (void *)Timeline_337_frame2), any_num(46), any_fn(self, (void *)Timeline_337_frame47)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_337_frame1(Timeline_337 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_337_frame2(Timeline_337 *self)
{
	AS3_SELF(self);
	if (any_eq(dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hashi"), any_num(4))) {
		MovieClip_prevFrame((MovieClip *)self);
	}
	return ANY_UNDEF;
}

Any Timeline_337_frame47(Timeline_337 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx3, NULL, dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "o2"), "gotoAndPlay", 1, (Any[]){any_str("hashigo_go")});
	dyn_set_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "hashigo", any_num(1));
	if (any_eq(dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lv6_frame"), any_num(MovieClip_get_currentFrame(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)))))) {
		if (!any_eq(dyn_get_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "seiki"), any_num(1))) {
			MovieClip_prevFrame((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
		}
	}
	return ANY_UNDEF;
}

bool Timeline_337_inited;
void Timeline_337_static_init(void)
{
	if (Timeline_337_inited)
		return;
	Timeline_337_inited = true;
	MovieClip_static_init();
}
