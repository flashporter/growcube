/* grow_cube_v2_fla/Timeline_144.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Timeline_144_gvt = {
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
static const As3GcRef Timeline_144_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_144, _dyn), 0},
	{(uint16_t)offsetof(Timeline_144, _listeners), 1},
	{(uint16_t)offsetof(Timeline_144, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_144, name), 0},
	{(uint16_t)offsetof(Timeline_144, _mask), 0},
	{(uint16_t)offsetof(Timeline_144, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_144, _parent), 0},
	{(uint16_t)offsetof(Timeline_144, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_144, blendMode), 0},
	{(uint16_t)offsetof(Timeline_144, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_144, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_144, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_144, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_144, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_144, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_144, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_144, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_144, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_144, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_144, _ct), 0},
	{(uint16_t)offsetof(Timeline_144, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_144, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_144, holder), 0},
	{(uint16_t)offsetof(Timeline_144, focusRect), 1},
	{(uint16_t)offsetof(Timeline_144, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_144, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_144, _children), 0},
	{(uint16_t)offsetof(Timeline_144, _outline), 0},
	{(uint16_t)offsetof(Timeline_144, _still), 0},
	{(uint16_t)offsetof(Timeline_144, hitArea), 0},
	{(uint16_t)offsetof(Timeline_144, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_144, _graphics), 0},
	{(uint16_t)offsetof(Timeline_144, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_144, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_144, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_144, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_144, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_144, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_144, _scripts), 1},
	{(uint16_t)offsetof(Timeline_144, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_144, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_144, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_144, _scenes), 0},
	{(uint16_t)offsetof(Timeline_144, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_144, MC_shoki), 1},
};
const As3Class Timeline_144_class = {
	"Timeline_144", &MovieClip_class, (void *(*)(void))Timeline_144_new,
	.gvt = &Timeline_144_gvt,
	.gcRefs = Timeline_144_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::Timeline_144",
};

Timeline_144 *Timeline_144_new(void)
{
	if (!Timeline_144_inited)
		Timeline_144_static_init();
	Timeline_144 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_144_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_144_ctor(self);
	return self;
}

void Timeline_144_ctor(Timeline_144 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_144_frame1), any_num(8), any_fn(self, (void *)Timeline_144_frame9)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_144_frame1(Timeline_144 *self)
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

Any Timeline_144_frame9(Timeline_144 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self, any_num(1), NULL);
	return ANY_UNDEF;
}

bool Timeline_144_inited;
void Timeline_144_static_init(void)
{
	if (Timeline_144_inited)
		return;
	Timeline_144_inited = true;
	MovieClip_static_init();
}
