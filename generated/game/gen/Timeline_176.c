/* grow_cube_v2_fla/Timeline_176.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT Timeline_176_gvt = {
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
static const As3GcRef Timeline_176_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_176, _dyn), 0},
	{(uint16_t)offsetof(Timeline_176, _listeners), 1},
	{(uint16_t)offsetof(Timeline_176, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_176, name), 0},
	{(uint16_t)offsetof(Timeline_176, _mask), 0},
	{(uint16_t)offsetof(Timeline_176, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_176, _parent), 0},
	{(uint16_t)offsetof(Timeline_176, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_176, blendMode), 0},
	{(uint16_t)offsetof(Timeline_176, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_176, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_176, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_176, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_176, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_176, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_176, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_176, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_176, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_176, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_176, _ct), 0},
	{(uint16_t)offsetof(Timeline_176, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_176, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_176, holder), 0},
	{(uint16_t)offsetof(Timeline_176, focusRect), 1},
	{(uint16_t)offsetof(Timeline_176, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_176, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_176, _children), 0},
	{(uint16_t)offsetof(Timeline_176, _outline), 0},
	{(uint16_t)offsetof(Timeline_176, _still), 0},
	{(uint16_t)offsetof(Timeline_176, hitArea), 0},
	{(uint16_t)offsetof(Timeline_176, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_176, _graphics), 0},
	{(uint16_t)offsetof(Timeline_176, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_176, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_176, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_176, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_176, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_176, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_176, _scripts), 1},
	{(uint16_t)offsetof(Timeline_176, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_176, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_176, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_176, _scenes), 0},
	{(uint16_t)offsetof(Timeline_176, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_176, ball), 0},
	{(uint16_t)offsetof(Timeline_176, k), 1},
	{(uint16_t)offsetof(Timeline_176, k_max), 1},
};
const As3Class Timeline_176_class = {
	"Timeline_176", &MovieClip_class, (void *(*)(void))Timeline_176_new,
	.gvt = &Timeline_176_gvt,
	.gcRefs = Timeline_176_gcRefs,
	.gcRefCount = 47,
	.qualified = "grow_cube_v2_fla::Timeline_176",
};

Timeline_176 *Timeline_176_new(void)
{
	if (!Timeline_176_inited)
		Timeline_176_static_init();
	Timeline_176 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_176_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_176_ctor(self);
	return self;
}

void Timeline_176_ctor(Timeline_176 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_176_frame1), any_num(48), any_fn(self, (void *)Timeline_176_frame49), any_num(110), any_fn(self, (void *)Timeline_176_frame111)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_176_frame1(Timeline_176 *self)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->k, any_num(0));
	AS3_STORE_WB_ANY(self->k_max, any_num(2));
	return ANY_UNDEF;
}

Any Timeline_176_frame49(Timeline_176 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		AS3_STORE_WB_ANY(self->k, any_num(((+(any_to_num(self->k))) + 1)));
		if (any_to_num(self->k) > any_to_num(self->k_max)) {
			AS3_STORE_WB_ANY(self->k, any_num(0));
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("tomaru"), NULL);
		} else {
			MovieClip_gotoAndPlay((MovieClip *)self, any_str("go"), NULL);
		}
	}
	return ANY_UNDEF;
}

Any Timeline_176_frame111(Timeline_176 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		dyn_set_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "hobbit_guruguru"), "tomare", any_num(1));
		MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	} else {
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

bool Timeline_176_inited;
void Timeline_176_static_init(void)
{
	if (Timeline_176_inited)
		return;
	Timeline_176_inited = true;
	MovieClip_static_init();
}
