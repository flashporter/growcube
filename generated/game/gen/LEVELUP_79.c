/* grow_cube_v2_fla/LEVELUP_79.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT LEVELUP_79_gvt = {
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
static const As3GcRef LEVELUP_79_gcRefs[] = {
	{(uint16_t)offsetof(LEVELUP_79, _dyn), 0},
	{(uint16_t)offsetof(LEVELUP_79, _listeners), 1},
	{(uint16_t)offsetof(LEVELUP_79, _dispatchTarget), 1},
	{(uint16_t)offsetof(LEVELUP_79, name), 0},
	{(uint16_t)offsetof(LEVELUP_79, _mask), 0},
	{(uint16_t)offsetof(LEVELUP_79, _maskOwner), 0},
	{(uint16_t)offsetof(LEVELUP_79, _parent), 0},
	{(uint16_t)offsetof(LEVELUP_79, loadedBy), 0},
	{(uint16_t)offsetof(LEVELUP_79, blendMode), 0},
	{(uint16_t)offsetof(LEVELUP_79, ownFilters), 0},
	{(uint16_t)offsetof(LEVELUP_79, scrollRect), 0},
	{(uint16_t)offsetof(LEVELUP_79, opaqueBackground), 1},
	{(uint16_t)offsetof(LEVELUP_79, accessibilityProperties), 1},
	{(uint16_t)offsetof(LEVELUP_79, scale9Grid), 0},
	{(uint16_t)offsetof(LEVELUP_79, _clipBd), 0},
	{(uint16_t)offsetof(LEVELUP_79, _filterBd), 0},
	{(uint16_t)offsetof(LEVELUP_79, _filterSrcBd), 0},
	{(uint16_t)offsetof(LEVELUP_79, _filterLocBd), 0},
	{(uint16_t)offsetof(LEVELUP_79, _cacheBd), 0},
	{(uint16_t)offsetof(LEVELUP_79, _ct), 0},
	{(uint16_t)offsetof(LEVELUP_79, nativeProjection), 1},
	{(uint16_t)offsetof(LEVELUP_79, _hitBox), 0},
	{(uint16_t)offsetof(LEVELUP_79, holder), 0},
	{(uint16_t)offsetof(LEVELUP_79, focusRect), 1},
	{(uint16_t)offsetof(LEVELUP_79, contextMenu), 1},
	{(uint16_t)offsetof(LEVELUP_79, accessibilityImplementation), 0},
	{(uint16_t)offsetof(LEVELUP_79, _children), 0},
	{(uint16_t)offsetof(LEVELUP_79, _outline), 0},
	{(uint16_t)offsetof(LEVELUP_79, _still), 0},
	{(uint16_t)offsetof(LEVELUP_79, hitArea), 0},
	{(uint16_t)offsetof(LEVELUP_79, _soundTransform), 0},
	{(uint16_t)offsetof(LEVELUP_79, _graphics), 0},
	{(uint16_t)offsetof(LEVELUP_79, _dropTarget), 0},
	{(uint16_t)offsetof(LEVELUP_79, _swfShow), 1},
	{(uint16_t)offsetof(LEVELUP_79, _swfDraw), 1},
	{(uint16_t)offsetof(LEVELUP_79, _labelNames), 0},
	{(uint16_t)offsetof(LEVELUP_79, _labelFrames), 0},
	{(uint16_t)offsetof(LEVELUP_79, _labelNow), 0},
	{(uint16_t)offsetof(LEVELUP_79, _scripts), 1},
	{(uint16_t)offsetof(LEVELUP_79, _sceneNames), 0},
	{(uint16_t)offsetof(LEVELUP_79, _swfDrop), 1},
	{(uint16_t)offsetof(LEVELUP_79, _swfStream), 0},
	{(uint16_t)offsetof(LEVELUP_79, _scenes), 0},
	{(uint16_t)offsetof(LEVELUP_79, _sceneFrom), 0},
};
const As3Class LEVELUP_79_class = {
	"LEVELUP_79", &MovieClip_class, (void *(*)(void))LEVELUP_79_new,
	.gvt = &LEVELUP_79_gvt,
	.gcRefs = LEVELUP_79_gcRefs,
	.gcRefCount = 44,
	.qualified = "grow_cube_v2_fla::LEVELUP_79",
};

LEVELUP_79 *LEVELUP_79_new(void)
{
	if (!LEVELUP_79_inited)
		LEVELUP_79_static_init();
	LEVELUP_79 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LEVELUP_79_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	LEVELUP_79_ctor(self);
	return self;
}

void LEVELUP_79_ctor(LEVELUP_79 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(2), any_fn(self, (void *)LEVELUP_79_frame3)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any LEVELUP_79_frame3(LEVELUP_79 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self, any_num(1), NULL);
	return ANY_UNDEF;
}

bool LEVELUP_79_inited;
void LEVELUP_79_static_init(void)
{
	if (LEVELUP_79_inited)
		return;
	LEVELUP_79_inited = true;
	MovieClip_static_init();
}
