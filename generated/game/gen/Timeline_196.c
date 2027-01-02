/* grow_cube_v2_fla/Timeline_196.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT Timeline_196_gvt = {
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
static const As3GcRef Timeline_196_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_196, _dyn), 0},
	{(uint16_t)offsetof(Timeline_196, _listeners), 1},
	{(uint16_t)offsetof(Timeline_196, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_196, name), 0},
	{(uint16_t)offsetof(Timeline_196, _mask), 0},
	{(uint16_t)offsetof(Timeline_196, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_196, _parent), 0},
	{(uint16_t)offsetof(Timeline_196, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_196, blendMode), 0},
	{(uint16_t)offsetof(Timeline_196, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_196, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_196, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_196, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_196, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_196, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_196, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_196, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_196, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_196, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_196, _ct), 0},
	{(uint16_t)offsetof(Timeline_196, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_196, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_196, holder), 0},
	{(uint16_t)offsetof(Timeline_196, focusRect), 1},
	{(uint16_t)offsetof(Timeline_196, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_196, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_196, _children), 0},
	{(uint16_t)offsetof(Timeline_196, _outline), 0},
	{(uint16_t)offsetof(Timeline_196, _still), 0},
	{(uint16_t)offsetof(Timeline_196, hitArea), 0},
	{(uint16_t)offsetof(Timeline_196, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_196, _graphics), 0},
	{(uint16_t)offsetof(Timeline_196, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_196, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_196, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_196, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_196, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_196, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_196, _scripts), 1},
	{(uint16_t)offsetof(Timeline_196, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_196, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_196, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_196, _scenes), 0},
	{(uint16_t)offsetof(Timeline_196, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_196, go_on), 1},
};
const As3Class Timeline_196_class = {
	"Timeline_196", &MovieClip_class, (void *(*)(void))Timeline_196_new,
	.gvt = &Timeline_196_gvt,
	.gcRefs = Timeline_196_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::Timeline_196",
};

Timeline_196 *Timeline_196_new(void)
{
	if (!Timeline_196_inited)
		Timeline_196_static_init();
	Timeline_196 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_196_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_196_ctor(self);
	return self;
}

void Timeline_196_ctor(Timeline_196 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_196_frame1), any_num(8), any_fn(self, (void *)Timeline_196_frame9), any_num(16), any_fn(self, (void *)Timeline_196_frame17), any_num(45), any_fn(self, (void *)Timeline_196_frame46), any_num(61), any_fn(self, (void *)Timeline_196_frame62)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_196_frame1(Timeline_196 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		AS3_STORE_WB_ANY(self->go_on, any_num(0));
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("be"), NULL);
	}
	return ANY_UNDEF;
}

Any Timeline_196_frame9(Timeline_196 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(self->go_on, any_num(1))) {
			AS3_STORE_WB_ANY(self->go_on, any_num(0));
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("bowan"), NULL);
		} else if (any_eq(self->go_on, any_num(2))) {
			AS3_STORE_WB_ANY(self->go_on, any_num(0));
			MovieClip_gotoAndPlay((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), any_str("jump"), NULL);
			MovieClip_stop((MovieClip *)self);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_196_frame17(Timeline_196 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("be"), NULL);
	}
	return ANY_UNDEF;
}

Any Timeline_196_frame46(Timeline_196 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
		MovieClip_prevFrame((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)));
		MovieClip_gotoAndPlay((MovieClip *)self, any_str("be2"), NULL);
	}
	return ANY_UNDEF;
}

Any Timeline_196_frame62(Timeline_196 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

bool Timeline_196_inited;
void Timeline_196_static_init(void)
{
	if (Timeline_196_inited)
		return;
	Timeline_196_inited = true;
	MovieClip_static_init();
}
