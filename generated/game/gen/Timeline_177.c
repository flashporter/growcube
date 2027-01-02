/* grow_cube_v2_fla/Timeline_177.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT Timeline_177_gvt = {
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
static const As3GcRef Timeline_177_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_177, _dyn), 0},
	{(uint16_t)offsetof(Timeline_177, _listeners), 1},
	{(uint16_t)offsetof(Timeline_177, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_177, name), 0},
	{(uint16_t)offsetof(Timeline_177, _mask), 0},
	{(uint16_t)offsetof(Timeline_177, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_177, _parent), 0},
	{(uint16_t)offsetof(Timeline_177, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_177, blendMode), 0},
	{(uint16_t)offsetof(Timeline_177, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_177, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_177, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_177, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_177, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_177, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_177, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_177, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_177, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_177, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_177, _ct), 0},
	{(uint16_t)offsetof(Timeline_177, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_177, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_177, holder), 0},
	{(uint16_t)offsetof(Timeline_177, focusRect), 1},
	{(uint16_t)offsetof(Timeline_177, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_177, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_177, _children), 0},
	{(uint16_t)offsetof(Timeline_177, _outline), 0},
	{(uint16_t)offsetof(Timeline_177, _still), 0},
	{(uint16_t)offsetof(Timeline_177, hitArea), 0},
	{(uint16_t)offsetof(Timeline_177, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_177, _graphics), 0},
	{(uint16_t)offsetof(Timeline_177, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_177, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_177, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_177, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_177, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_177, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_177, _scripts), 1},
	{(uint16_t)offsetof(Timeline_177, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_177, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_177, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_177, _scenes), 0},
	{(uint16_t)offsetof(Timeline_177, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_177, tomare), 1},
};
const As3Class Timeline_177_class = {
	"Timeline_177", &MovieClip_class, (void *(*)(void))Timeline_177_new,
	.gvt = &Timeline_177_gvt,
	.gcRefs = Timeline_177_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::Timeline_177",
};

Timeline_177 *Timeline_177_new(void)
{
	if (!Timeline_177_inited)
		Timeline_177_static_init();
	Timeline_177 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_177_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_177_ctor(self);
	return self;
}

void Timeline_177_ctor(Timeline_177 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_177_frame1), any_num(54), any_fn(self, (void *)Timeline_177_frame55)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_177_frame1(Timeline_177 *self)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->tomare, any_num(0));
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_177_frame55(Timeline_177 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "shoki"), any_num(1))) {
			dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "shoki", any_num(0));
			dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "max_check", 0, NULL);
			dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "panel"), "gotoAndPlay", 1, (Any[]){any_str("finish")});
		}
		if (any_eq(self->tomare, any_num(0))) {
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("go"), NULL);
		} else {
			AS3_STORE_WB_ANY(self->tomare, any_num(0));
			MovieClip_play((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
			MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
		}
	} else {
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

bool Timeline_177_inited;
void Timeline_177_static_init(void)
{
	if (Timeline_177_inited)
		return;
	Timeline_177_inited = true;
	MovieClip_static_init();
}
