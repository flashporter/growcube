/* grow_cube_v2_fla/Timeline_30.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT Timeline_30_gvt = {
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
static const As3GcRef Timeline_30_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_30, _dyn), 0},
	{(uint16_t)offsetof(Timeline_30, _listeners), 1},
	{(uint16_t)offsetof(Timeline_30, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_30, name), 0},
	{(uint16_t)offsetof(Timeline_30, _mask), 0},
	{(uint16_t)offsetof(Timeline_30, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_30, _parent), 0},
	{(uint16_t)offsetof(Timeline_30, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_30, blendMode), 0},
	{(uint16_t)offsetof(Timeline_30, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_30, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_30, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_30, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_30, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_30, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_30, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_30, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_30, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_30, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_30, _ct), 0},
	{(uint16_t)offsetof(Timeline_30, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_30, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_30, holder), 0},
	{(uint16_t)offsetof(Timeline_30, focusRect), 1},
	{(uint16_t)offsetof(Timeline_30, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_30, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_30, _children), 0},
	{(uint16_t)offsetof(Timeline_30, _outline), 0},
	{(uint16_t)offsetof(Timeline_30, _still), 0},
	{(uint16_t)offsetof(Timeline_30, hitArea), 0},
	{(uint16_t)offsetof(Timeline_30, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_30, _graphics), 0},
	{(uint16_t)offsetof(Timeline_30, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_30, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_30, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_30, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_30, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_30, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_30, _scripts), 1},
	{(uint16_t)offsetof(Timeline_30, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_30, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_30, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_30, _scenes), 0},
	{(uint16_t)offsetof(Timeline_30, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_30, bgm_se), 0},
	{(uint16_t)offsetof(Timeline_30, sound_on_btn), 0},
	{(uint16_t)offsetof(Timeline_30, sound_btn), 0},
};
const As3Class Timeline_30_class = {
	"Timeline_30", &MovieClip_class, (void *(*)(void))Timeline_30_new,
	.gvt = &Timeline_30_gvt,
	.gcRefs = Timeline_30_gcRefs,
	.gcRefCount = 47,
	.qualified = "grow_cube_v2_fla::Timeline_30",
};

Timeline_30 *Timeline_30_new(void)
{
	if (!Timeline_30_inited)
		Timeline_30_static_init();
	Timeline_30 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_30_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_30_ctor(self);
	return self;
}

void Timeline_30_ctor(Timeline_30 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_30_frame1), any_num(6), any_fn(self, (void *)Timeline_30_frame7)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void Timeline_30_click_on_F(Timeline_30 *self, Any param1)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
	V_EventDispatcher_removeEventListener(self->sound_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)Timeline_30_click_on_F), false);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("on"), NULL);
}

void Timeline_30_click_off_F(Timeline_30 *self, Any param1)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
	V_EventDispatcher_removeEventListener(self->sound_on_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)Timeline_30_click_off_F), false);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
}

Any Timeline_30_frame1(Timeline_30 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	V_EventDispatcher_addEventListener(self->sound_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)Timeline_30_click_on_F), false, 0, false);
	return ANY_UNDEF;
}

Any Timeline_30_frame7(Timeline_30 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self->sound_on_btn, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)Timeline_30_click_off_F), false, 0, false);
	return ANY_UNDEF;
}

bool Timeline_30_inited;
void Timeline_30_static_init(void)
{
	if (Timeline_30_inited)
		return;
	Timeline_30_inited = true;
	MovieClip_static_init();
}
