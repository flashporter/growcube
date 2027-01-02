/* grow_cube_v2_fla/LOADINGm_2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LOADINGm_2_gvt = {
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
static const As3GcRef LOADINGm_2_gcRefs[] = {
	{(uint16_t)offsetof(LOADINGm_2, _dyn), 0},
	{(uint16_t)offsetof(LOADINGm_2, _listeners), 1},
	{(uint16_t)offsetof(LOADINGm_2, _dispatchTarget), 1},
	{(uint16_t)offsetof(LOADINGm_2, name), 0},
	{(uint16_t)offsetof(LOADINGm_2, _mask), 0},
	{(uint16_t)offsetof(LOADINGm_2, _maskOwner), 0},
	{(uint16_t)offsetof(LOADINGm_2, _parent), 0},
	{(uint16_t)offsetof(LOADINGm_2, loadedBy), 0},
	{(uint16_t)offsetof(LOADINGm_2, blendMode), 0},
	{(uint16_t)offsetof(LOADINGm_2, ownFilters), 0},
	{(uint16_t)offsetof(LOADINGm_2, scrollRect), 0},
	{(uint16_t)offsetof(LOADINGm_2, opaqueBackground), 1},
	{(uint16_t)offsetof(LOADINGm_2, accessibilityProperties), 1},
	{(uint16_t)offsetof(LOADINGm_2, scale9Grid), 0},
	{(uint16_t)offsetof(LOADINGm_2, _clipBd), 0},
	{(uint16_t)offsetof(LOADINGm_2, _filterBd), 0},
	{(uint16_t)offsetof(LOADINGm_2, _filterSrcBd), 0},
	{(uint16_t)offsetof(LOADINGm_2, _filterLocBd), 0},
	{(uint16_t)offsetof(LOADINGm_2, _cacheBd), 0},
	{(uint16_t)offsetof(LOADINGm_2, _ct), 0},
	{(uint16_t)offsetof(LOADINGm_2, nativeProjection), 1},
	{(uint16_t)offsetof(LOADINGm_2, _hitBox), 0},
	{(uint16_t)offsetof(LOADINGm_2, holder), 0},
	{(uint16_t)offsetof(LOADINGm_2, focusRect), 1},
	{(uint16_t)offsetof(LOADINGm_2, contextMenu), 1},
	{(uint16_t)offsetof(LOADINGm_2, accessibilityImplementation), 0},
	{(uint16_t)offsetof(LOADINGm_2, _children), 0},
	{(uint16_t)offsetof(LOADINGm_2, _outline), 0},
	{(uint16_t)offsetof(LOADINGm_2, _still), 0},
	{(uint16_t)offsetof(LOADINGm_2, hitArea), 0},
	{(uint16_t)offsetof(LOADINGm_2, _soundTransform), 0},
	{(uint16_t)offsetof(LOADINGm_2, _graphics), 0},
	{(uint16_t)offsetof(LOADINGm_2, _dropTarget), 0},
	{(uint16_t)offsetof(LOADINGm_2, _swfShow), 1},
	{(uint16_t)offsetof(LOADINGm_2, _swfDraw), 1},
	{(uint16_t)offsetof(LOADINGm_2, _labelNames), 0},
	{(uint16_t)offsetof(LOADINGm_2, _labelFrames), 0},
	{(uint16_t)offsetof(LOADINGm_2, _labelNow), 0},
	{(uint16_t)offsetof(LOADINGm_2, _scripts), 1},
	{(uint16_t)offsetof(LOADINGm_2, _sceneNames), 0},
	{(uint16_t)offsetof(LOADINGm_2, _swfDrop), 1},
	{(uint16_t)offsetof(LOADINGm_2, _swfStream), 0},
	{(uint16_t)offsetof(LOADINGm_2, _scenes), 0},
	{(uint16_t)offsetof(LOADINGm_2, _sceneFrom), 0},
};
const As3Class LOADINGm_2_class = {
	"LOADINGm_2", &MovieClip_class, (void *(*)(void))LOADINGm_2_new,
	.gvt = &LOADINGm_2_gvt,
	.gcRefs = LOADINGm_2_gcRefs,
	.gcRefCount = 44,
	.qualified = "grow_cube_v2_fla::LOADINGm_2",
};

LOADINGm_2 *LOADINGm_2_new(void)
{
	if (!LOADINGm_2_inited)
		LOADINGm_2_static_init();
	LOADINGm_2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LOADINGm_2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	LOADINGm_2_ctor(self);
	return self;
}

void LOADINGm_2_ctor(LOADINGm_2 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(2), any_fn(self, (void *)LOADINGm_2_frame3)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any LOADINGm_2_frame3(LOADINGm_2 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self, any_num(1), NULL);
	return ANY_UNDEF;
}

bool LOADINGm_2_inited;
void LOADINGm_2_static_init(void)
{
	if (LOADINGm_2_inited)
		return;
	LOADINGm_2_inited = true;
	MovieClip_static_init();
}
