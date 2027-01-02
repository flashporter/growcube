/* grow_cube_v2_fla/Timeline_150.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT Timeline_150_gvt = {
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
static const As3GcRef Timeline_150_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_150, _dyn), 0},
	{(uint16_t)offsetof(Timeline_150, _listeners), 1},
	{(uint16_t)offsetof(Timeline_150, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_150, name), 0},
	{(uint16_t)offsetof(Timeline_150, _mask), 0},
	{(uint16_t)offsetof(Timeline_150, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_150, _parent), 0},
	{(uint16_t)offsetof(Timeline_150, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_150, blendMode), 0},
	{(uint16_t)offsetof(Timeline_150, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_150, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_150, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_150, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_150, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_150, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_150, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_150, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_150, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_150, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_150, _ct), 0},
	{(uint16_t)offsetof(Timeline_150, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_150, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_150, holder), 0},
	{(uint16_t)offsetof(Timeline_150, focusRect), 1},
	{(uint16_t)offsetof(Timeline_150, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_150, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_150, _children), 0},
	{(uint16_t)offsetof(Timeline_150, _outline), 0},
	{(uint16_t)offsetof(Timeline_150, _still), 0},
	{(uint16_t)offsetof(Timeline_150, hitArea), 0},
	{(uint16_t)offsetof(Timeline_150, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_150, _graphics), 0},
	{(uint16_t)offsetof(Timeline_150, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_150, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_150, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_150, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_150, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_150, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_150, _scripts), 1},
	{(uint16_t)offsetof(Timeline_150, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_150, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_150, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_150, _scenes), 0},
	{(uint16_t)offsetof(Timeline_150, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_150, mi), 0},
	{(uint16_t)offsetof(Timeline_150, m10), 0},
	{(uint16_t)offsetof(Timeline_150, eda), 0},
	{(uint16_t)offsetof(Timeline_150, ttt), 0},
};
const As3Class Timeline_150_class = {
	"Timeline_150", &MovieClip_class, (void *(*)(void))Timeline_150_new,
	.gvt = &Timeline_150_gvt,
	.gcRefs = Timeline_150_gcRefs,
	.gcRefCount = 48,
	.qualified = "grow_cube_v2_fla::Timeline_150",
};

Timeline_150 *Timeline_150_new(void)
{
	if (!Timeline_150_inited)
		Timeline_150_static_init();
	Timeline_150 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_150_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_150_ctor(self);
	return self;
}

void Timeline_150_ctor(Timeline_150 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_150_frame1), any_num(7), any_fn(self, (void *)Timeline_150_frame8), any_num(14), any_fn(self, (void *)Timeline_150_frame15), any_num(20), any_fn(self, (void *)Timeline_150_frame21), any_num(27), any_fn(self, (void *)Timeline_150_frame28), any_num(33), any_fn(self, (void *)Timeline_150_frame34), any_num(46), any_fn(self, (void *)Timeline_150_frame47), any_num(51), any_fn(self, (void *)Timeline_150_frame52), any_num(53), any_fn(self, (void *)Timeline_150_frame54), any_num(63), any_fn(self, (void *)Timeline_150_frame64), any_num(66), any_fn(self, (void *)Timeline_150_frame67), any_num(73), any_fn(self, (void *)Timeline_150_frame74)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_150_frame1(Timeline_150 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_150_frame8(Timeline_150 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_150_frame15(Timeline_150 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_150_frame21(Timeline_150 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_150_frame28(Timeline_150 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_150_frame34(Timeline_150 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_150_frame47(Timeline_150 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_150_frame52(Timeline_150 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_150_frame54(Timeline_150 *self)
{
	AS3_SELF(self);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_150_frame64(Timeline_150 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "chijo00"), "gotoAndPlay", 1, (Any[]){any_str("catch")});
	return ANY_UNDEF;
}

Any Timeline_150_frame67(Timeline_150 *self)
{
	MovieClip *_t1;
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx4, NULL, any_obj(_t1), "max_i", any_add(dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "max_i"), any_num(1)));
	return ANY_UNDEF;
}

Any Timeline_150_frame74(Timeline_150 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_150_inited;
void Timeline_150_static_init(void)
{
	if (Timeline_150_inited)
		return;
	Timeline_150_inited = true;
	MovieClip_static_init();
}
