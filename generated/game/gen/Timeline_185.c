/* grow_cube_v2_fla/Timeline_185.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Timeline_185_gvt = {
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
static const As3GcRef Timeline_185_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_185, _dyn), 0},
	{(uint16_t)offsetof(Timeline_185, _listeners), 1},
	{(uint16_t)offsetof(Timeline_185, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_185, name), 0},
	{(uint16_t)offsetof(Timeline_185, _mask), 0},
	{(uint16_t)offsetof(Timeline_185, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_185, _parent), 0},
	{(uint16_t)offsetof(Timeline_185, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_185, blendMode), 0},
	{(uint16_t)offsetof(Timeline_185, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_185, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_185, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_185, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_185, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_185, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_185, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_185, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_185, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_185, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_185, _ct), 0},
	{(uint16_t)offsetof(Timeline_185, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_185, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_185, holder), 0},
	{(uint16_t)offsetof(Timeline_185, focusRect), 1},
	{(uint16_t)offsetof(Timeline_185, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_185, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_185, _children), 0},
	{(uint16_t)offsetof(Timeline_185, _outline), 0},
	{(uint16_t)offsetof(Timeline_185, _still), 0},
	{(uint16_t)offsetof(Timeline_185, hitArea), 0},
	{(uint16_t)offsetof(Timeline_185, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_185, _graphics), 0},
	{(uint16_t)offsetof(Timeline_185, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_185, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_185, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_185, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_185, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_185, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_185, _scripts), 1},
	{(uint16_t)offsetof(Timeline_185, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_185, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_185, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_185, _scenes), 0},
	{(uint16_t)offsetof(Timeline_185, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_185, MC_shoki), 1},
};
const As3Class Timeline_185_class = {
	"Timeline_185", &MovieClip_class, (void *(*)(void))Timeline_185_new,
	.gvt = &Timeline_185_gvt,
	.gcRefs = Timeline_185_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::Timeline_185",
};

Timeline_185 *Timeline_185_new(void)
{
	if (!Timeline_185_inited)
		Timeline_185_static_init();
	Timeline_185 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_185_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_185_ctor(self);
	return self;
}

void Timeline_185_ctor(Timeline_185 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_185_frame1), any_num(8), any_fn(self, (void *)Timeline_185_frame9)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_185_frame1(Timeline_185 *self)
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

Any Timeline_185_frame9(Timeline_185 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self, any_num(1), NULL);
	return ANY_UNDEF;
}

bool Timeline_185_inited;
void Timeline_185_static_init(void)
{
	if (Timeline_185_inited)
		return;
	Timeline_185_inited = true;
	MovieClip_static_init();
}
