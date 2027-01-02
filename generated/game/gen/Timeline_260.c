/* grow_cube_v2_fla/Timeline_260.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT Timeline_260_gvt = {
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
static const As3GcRef Timeline_260_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_260, _dyn), 0},
	{(uint16_t)offsetof(Timeline_260, _listeners), 1},
	{(uint16_t)offsetof(Timeline_260, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_260, name), 0},
	{(uint16_t)offsetof(Timeline_260, _mask), 0},
	{(uint16_t)offsetof(Timeline_260, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_260, _parent), 0},
	{(uint16_t)offsetof(Timeline_260, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_260, blendMode), 0},
	{(uint16_t)offsetof(Timeline_260, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_260, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_260, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_260, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_260, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_260, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_260, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_260, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_260, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_260, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_260, _ct), 0},
	{(uint16_t)offsetof(Timeline_260, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_260, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_260, holder), 0},
	{(uint16_t)offsetof(Timeline_260, focusRect), 1},
	{(uint16_t)offsetof(Timeline_260, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_260, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_260, _children), 0},
	{(uint16_t)offsetof(Timeline_260, _outline), 0},
	{(uint16_t)offsetof(Timeline_260, _still), 0},
	{(uint16_t)offsetof(Timeline_260, hitArea), 0},
	{(uint16_t)offsetof(Timeline_260, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_260, _graphics), 0},
	{(uint16_t)offsetof(Timeline_260, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_260, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_260, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_260, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_260, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_260, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_260, _scripts), 1},
	{(uint16_t)offsetof(Timeline_260, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_260, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_260, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_260, _scenes), 0},
	{(uint16_t)offsetof(Timeline_260, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_260, ball1), 0},
	{(uint16_t)offsetof(Timeline_260, MC_shoki), 1},
};
const As3Class Timeline_260_class = {
	"Timeline_260", &MovieClip_class, (void *(*)(void))Timeline_260_new,
	.gvt = &Timeline_260_gvt,
	.gcRefs = Timeline_260_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::Timeline_260",
};

Timeline_260 *Timeline_260_new(void)
{
	if (!Timeline_260_inited)
		Timeline_260_static_init();
	Timeline_260 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_260_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_260_ctor(self);
	return self;
}

void Timeline_260_ctor(Timeline_260 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_260_frame1), any_num(16), any_fn(self, (void *)Timeline_260_frame17), any_num(17), any_fn(self, (void *)Timeline_260_frame18)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_260_frame1(Timeline_260 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_260_frame17(Timeline_260 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mode_i")), "tsuujou")) {
			if (as3_streq(self->name, "ball1")) {
				MovieClip_gotoAndPlay((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)DisplayObject_get_parent((DisplayObject *)self))), &MovieClip_class)), any_str("bane"), NULL);
			}
		}
	}
	return ANY_UNDEF;
}

Any Timeline_260_frame18(Timeline_260 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_260_inited;
void Timeline_260_static_init(void)
{
	if (Timeline_260_inited)
		return;
	Timeline_260_inited = true;
	MovieClip_static_init();
}
