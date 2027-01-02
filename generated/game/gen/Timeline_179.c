/* grow_cube_v2_fla/Timeline_179.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Timeline_179_gvt = {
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
static const As3GcRef Timeline_179_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_179, _dyn), 0},
	{(uint16_t)offsetof(Timeline_179, _listeners), 1},
	{(uint16_t)offsetof(Timeline_179, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_179, name), 0},
	{(uint16_t)offsetof(Timeline_179, _mask), 0},
	{(uint16_t)offsetof(Timeline_179, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_179, _parent), 0},
	{(uint16_t)offsetof(Timeline_179, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_179, blendMode), 0},
	{(uint16_t)offsetof(Timeline_179, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_179, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_179, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_179, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_179, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_179, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_179, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_179, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_179, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_179, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_179, _ct), 0},
	{(uint16_t)offsetof(Timeline_179, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_179, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_179, holder), 0},
	{(uint16_t)offsetof(Timeline_179, focusRect), 1},
	{(uint16_t)offsetof(Timeline_179, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_179, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_179, _children), 0},
	{(uint16_t)offsetof(Timeline_179, _outline), 0},
	{(uint16_t)offsetof(Timeline_179, _still), 0},
	{(uint16_t)offsetof(Timeline_179, hitArea), 0},
	{(uint16_t)offsetof(Timeline_179, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_179, _graphics), 0},
	{(uint16_t)offsetof(Timeline_179, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_179, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_179, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_179, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_179, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_179, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_179, _scripts), 1},
	{(uint16_t)offsetof(Timeline_179, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_179, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_179, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_179, _scenes), 0},
	{(uint16_t)offsetof(Timeline_179, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_179, MC_shoki), 1},
};
const As3Class Timeline_179_class = {
	"Timeline_179", &MovieClip_class, (void *(*)(void))Timeline_179_new,
	.gvt = &Timeline_179_gvt,
	.gcRefs = Timeline_179_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::Timeline_179",
};

Timeline_179 *Timeline_179_new(void)
{
	if (!Timeline_179_inited)
		Timeline_179_static_init();
	Timeline_179 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_179_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_179_ctor(self);
	return self;
}

void Timeline_179_ctor(Timeline_179 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_179_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_179_frame1(Timeline_179 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	return ANY_UNDEF;
}

bool Timeline_179_inited;
void Timeline_179_static_init(void)
{
	if (Timeline_179_inited)
		return;
	Timeline_179_inited = true;
	MovieClip_static_init();
}
