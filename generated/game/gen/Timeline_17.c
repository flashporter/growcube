/* grow_cube_v2_fla/Timeline_17.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT Timeline_17_gvt = {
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
static const As3GcRef Timeline_17_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_17, _dyn), 0},
	{(uint16_t)offsetof(Timeline_17, _listeners), 1},
	{(uint16_t)offsetof(Timeline_17, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_17, name), 0},
	{(uint16_t)offsetof(Timeline_17, _mask), 0},
	{(uint16_t)offsetof(Timeline_17, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_17, _parent), 0},
	{(uint16_t)offsetof(Timeline_17, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_17, blendMode), 0},
	{(uint16_t)offsetof(Timeline_17, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_17, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_17, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_17, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_17, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_17, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_17, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_17, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_17, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_17, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_17, _ct), 0},
	{(uint16_t)offsetof(Timeline_17, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_17, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_17, holder), 0},
	{(uint16_t)offsetof(Timeline_17, focusRect), 1},
	{(uint16_t)offsetof(Timeline_17, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_17, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_17, _children), 0},
	{(uint16_t)offsetof(Timeline_17, _outline), 0},
	{(uint16_t)offsetof(Timeline_17, _still), 0},
	{(uint16_t)offsetof(Timeline_17, hitArea), 0},
	{(uint16_t)offsetof(Timeline_17, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_17, _graphics), 0},
	{(uint16_t)offsetof(Timeline_17, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_17, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_17, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_17, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_17, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_17, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_17, _scripts), 1},
	{(uint16_t)offsetof(Timeline_17, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_17, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_17, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_17, _scenes), 0},
	{(uint16_t)offsetof(Timeline_17, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_17, skip_btn), 0},
	{(uint16_t)offsetof(Timeline_17, skip_push_btn), 0},
};
const As3Class Timeline_17_class = {
	"Timeline_17", &MovieClip_class, (void *(*)(void))Timeline_17_new,
	.gvt = &Timeline_17_gvt,
	.gcRefs = Timeline_17_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::Timeline_17",
};

Timeline_17 *Timeline_17_new(void)
{
	if (!Timeline_17_inited)
		Timeline_17_static_init();
	Timeline_17 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_17_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_17_ctor(self);
	return self;
}

void Timeline_17_ctor(Timeline_17 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_17_frame1), any_num(5), any_fn(self, (void *)Timeline_17_frame6), any_num(11), any_fn(self, (void *)Timeline_17_frame12)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void Timeline_17_skip_on_F(Timeline_17 *self, Any param1)
{
	Stage *_t1;
	AS3_SELF(self);
	dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
	_t1 = DisplayObject_get_stage((DisplayObject *)self), AS3_NN(Stage *, _t1)->frameRate = dyn_num_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "fps_fff");
	V_EventDispatcher_removeEventListener(self->skip_btn, MouseEvent_CLICK, any_fn(self, (void *)Timeline_17_skip_on_F), false);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("on_push"), NULL);
}

void Timeline_17_skip_off_F(Timeline_17 *self, Any param1)
{
	Stage *_t1;
	AS3_SELF(self);
	dyn_callv_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
	_t1 = DisplayObject_get_stage((DisplayObject *)self), AS3_NN(Stage *, _t1)->frameRate = dyn_num_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "fps_org");
	V_EventDispatcher_removeEventListener(self->skip_push_btn, MouseEvent_CLICK, any_fn(self, (void *)Timeline_17_skip_off_F), false);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("on"), NULL);
}

Any Timeline_17_frame1(Timeline_17 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_17_frame6(Timeline_17 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self->skip_btn, MouseEvent_CLICK, any_fn(self, (void *)Timeline_17_skip_on_F), false, 0, false);
	return ANY_UNDEF;
}

Any Timeline_17_frame12(Timeline_17 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self->skip_push_btn, MouseEvent_CLICK, any_fn(self, (void *)Timeline_17_skip_off_F), false, 0, false);
	return ANY_UNDEF;
}

bool Timeline_17_inited;
void Timeline_17_static_init(void)
{
	if (Timeline_17_inited)
		return;
	Timeline_17_inited = true;
	MovieClip_static_init();
}
