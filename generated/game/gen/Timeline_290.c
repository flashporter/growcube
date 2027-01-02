/* grow_cube_v2_fla/Timeline_290.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Timeline_290_gvt = {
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
static const As3GcRef Timeline_290_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_290, _dyn), 0},
	{(uint16_t)offsetof(Timeline_290, _listeners), 1},
	{(uint16_t)offsetof(Timeline_290, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_290, name), 0},
	{(uint16_t)offsetof(Timeline_290, _mask), 0},
	{(uint16_t)offsetof(Timeline_290, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_290, _parent), 0},
	{(uint16_t)offsetof(Timeline_290, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_290, blendMode), 0},
	{(uint16_t)offsetof(Timeline_290, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_290, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_290, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_290, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_290, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_290, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_290, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_290, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_290, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_290, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_290, _ct), 0},
	{(uint16_t)offsetof(Timeline_290, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_290, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_290, holder), 0},
	{(uint16_t)offsetof(Timeline_290, focusRect), 1},
	{(uint16_t)offsetof(Timeline_290, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_290, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_290, _children), 0},
	{(uint16_t)offsetof(Timeline_290, _outline), 0},
	{(uint16_t)offsetof(Timeline_290, _still), 0},
	{(uint16_t)offsetof(Timeline_290, hitArea), 0},
	{(uint16_t)offsetof(Timeline_290, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_290, _graphics), 0},
	{(uint16_t)offsetof(Timeline_290, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_290, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_290, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_290, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_290, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_290, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_290, _scripts), 1},
	{(uint16_t)offsetof(Timeline_290, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_290, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_290, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_290, _scenes), 0},
	{(uint16_t)offsetof(Timeline_290, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_290, saki), 0},
};
const As3Class Timeline_290_class = {
	"Timeline_290", &MovieClip_class, (void *(*)(void))Timeline_290_new,
	.gvt = &Timeline_290_gvt,
	.gcRefs = Timeline_290_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::Timeline_290",
};

Timeline_290 *Timeline_290_new(void)
{
	if (!Timeline_290_inited)
		Timeline_290_static_init();
	Timeline_290 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_290_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_290_ctor(self);
	return self;
}

void Timeline_290_ctor(Timeline_290 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_290_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_290_frame1(Timeline_290 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (any_eq(dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "taimatsu_on"), any_num(1))) {
			MovieClip_nextFrame((MovieClip *)self->saki);
		} else {
			MovieClip_stop((MovieClip *)self->saki);
		}
	}
	return ANY_UNDEF;
}

bool Timeline_290_inited;
void Timeline_290_static_init(void)
{
	if (Timeline_290_inited)
		return;
	Timeline_290_inited = true;
	MovieClip_static_init();
}
