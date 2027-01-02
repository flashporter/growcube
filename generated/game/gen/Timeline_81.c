/* grow_cube_v2_fla/Timeline_81.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Timeline_81_gvt = {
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
static const As3GcRef Timeline_81_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_81, _dyn), 0},
	{(uint16_t)offsetof(Timeline_81, _listeners), 1},
	{(uint16_t)offsetof(Timeline_81, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_81, name), 0},
	{(uint16_t)offsetof(Timeline_81, _mask), 0},
	{(uint16_t)offsetof(Timeline_81, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_81, _parent), 0},
	{(uint16_t)offsetof(Timeline_81, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_81, blendMode), 0},
	{(uint16_t)offsetof(Timeline_81, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_81, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_81, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_81, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_81, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_81, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_81, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_81, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_81, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_81, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_81, _ct), 0},
	{(uint16_t)offsetof(Timeline_81, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_81, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_81, holder), 0},
	{(uint16_t)offsetof(Timeline_81, focusRect), 1},
	{(uint16_t)offsetof(Timeline_81, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_81, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_81, _children), 0},
	{(uint16_t)offsetof(Timeline_81, _outline), 0},
	{(uint16_t)offsetof(Timeline_81, _still), 0},
	{(uint16_t)offsetof(Timeline_81, hitArea), 0},
	{(uint16_t)offsetof(Timeline_81, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_81, _graphics), 0},
	{(uint16_t)offsetof(Timeline_81, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_81, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_81, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_81, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_81, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_81, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_81, _scripts), 1},
	{(uint16_t)offsetof(Timeline_81, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_81, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_81, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_81, _scenes), 0},
	{(uint16_t)offsetof(Timeline_81, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_81, green), 0},
};
const As3Class Timeline_81_class = {
	"Timeline_81", &MovieClip_class, (void *(*)(void))Timeline_81_new,
	.gvt = &Timeline_81_gvt,
	.gcRefs = Timeline_81_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::Timeline_81",
};

Timeline_81 *Timeline_81_new(void)
{
	if (!Timeline_81_inited)
		Timeline_81_static_init();
	Timeline_81 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_81_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_81_ctor(self);
	return self;
}

void Timeline_81_ctor(Timeline_81 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_81_frame1), any_num(25), any_fn(self, (void *)Timeline_81_frame26), any_num(32), any_fn(self, (void *)Timeline_81_frame33), any_num(42), any_fn(self, (void *)Timeline_81_frame43)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_81_frame1(Timeline_81 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_81_frame26(Timeline_81 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_81_frame33(Timeline_81 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_81_frame43(Timeline_81 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_81_inited;
void Timeline_81_static_init(void)
{
	if (Timeline_81_inited)
		return;
	Timeline_81_inited = true;
	MovieClip_static_init();
}
