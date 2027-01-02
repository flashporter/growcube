/* grow_cube_v2_fla/Timeline_237.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_237_gvt = {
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
static const As3GcRef Timeline_237_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_237, _dyn), 0},
	{(uint16_t)offsetof(Timeline_237, _listeners), 1},
	{(uint16_t)offsetof(Timeline_237, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_237, name), 0},
	{(uint16_t)offsetof(Timeline_237, _mask), 0},
	{(uint16_t)offsetof(Timeline_237, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_237, _parent), 0},
	{(uint16_t)offsetof(Timeline_237, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_237, blendMode), 0},
	{(uint16_t)offsetof(Timeline_237, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_237, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_237, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_237, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_237, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_237, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_237, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_237, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_237, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_237, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_237, _ct), 0},
	{(uint16_t)offsetof(Timeline_237, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_237, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_237, holder), 0},
	{(uint16_t)offsetof(Timeline_237, focusRect), 1},
	{(uint16_t)offsetof(Timeline_237, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_237, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_237, _children), 0},
	{(uint16_t)offsetof(Timeline_237, _outline), 0},
	{(uint16_t)offsetof(Timeline_237, _still), 0},
	{(uint16_t)offsetof(Timeline_237, hitArea), 0},
	{(uint16_t)offsetof(Timeline_237, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_237, _graphics), 0},
	{(uint16_t)offsetof(Timeline_237, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_237, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_237, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_237, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_237, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_237, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_237, _scripts), 1},
	{(uint16_t)offsetof(Timeline_237, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_237, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_237, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_237, _scenes), 0},
	{(uint16_t)offsetof(Timeline_237, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_237, me1), 0},
	{(uint16_t)offsetof(Timeline_237, me2), 0},
	{(uint16_t)offsetof(Timeline_237, hi), 0},
};
const As3Class Timeline_237_class = {
	"Timeline_237", &MovieClip_class, (void *(*)(void))Timeline_237_new,
	.gvt = &Timeline_237_gvt,
	.gcRefs = Timeline_237_gcRefs,
	.gcRefCount = 47,
	.qualified = "grow_cube_v2_fla::Timeline_237",
};

Timeline_237 *Timeline_237_new(void)
{
	if (!Timeline_237_inited)
		Timeline_237_static_init();
	Timeline_237 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_237_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_237_ctor(self);
	return self;
}

void Timeline_237_ctor(Timeline_237 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(20), any_fn(self, (void *)Timeline_237_frame21)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_237_frame21(Timeline_237 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndPlay((MovieClip *)self, any_num(1), NULL);
	} else {
		MovieClip_stop((MovieClip *)self);
	}
	return ANY_UNDEF;
}

bool Timeline_237_inited;
void Timeline_237_static_init(void)
{
	if (Timeline_237_inited)
		return;
	Timeline_237_inited = true;
	MovieClip_static_init();
}
