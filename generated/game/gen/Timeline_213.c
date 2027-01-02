/* grow_cube_v2_fla/Timeline_213.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Timeline_213_gvt = {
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
static const As3GcRef Timeline_213_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_213, _dyn), 0},
	{(uint16_t)offsetof(Timeline_213, _listeners), 1},
	{(uint16_t)offsetof(Timeline_213, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_213, name), 0},
	{(uint16_t)offsetof(Timeline_213, _mask), 0},
	{(uint16_t)offsetof(Timeline_213, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_213, _parent), 0},
	{(uint16_t)offsetof(Timeline_213, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_213, blendMode), 0},
	{(uint16_t)offsetof(Timeline_213, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_213, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_213, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_213, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_213, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_213, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_213, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_213, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_213, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_213, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_213, _ct), 0},
	{(uint16_t)offsetof(Timeline_213, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_213, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_213, holder), 0},
	{(uint16_t)offsetof(Timeline_213, focusRect), 1},
	{(uint16_t)offsetof(Timeline_213, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_213, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_213, _children), 0},
	{(uint16_t)offsetof(Timeline_213, _outline), 0},
	{(uint16_t)offsetof(Timeline_213, _still), 0},
	{(uint16_t)offsetof(Timeline_213, hitArea), 0},
	{(uint16_t)offsetof(Timeline_213, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_213, _graphics), 0},
	{(uint16_t)offsetof(Timeline_213, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_213, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_213, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_213, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_213, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_213, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_213, _scripts), 1},
	{(uint16_t)offsetof(Timeline_213, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_213, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_213, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_213, _scenes), 0},
	{(uint16_t)offsetof(Timeline_213, _sceneFrom), 0},
};
const As3Class Timeline_213_class = {
	"Timeline_213", &MovieClip_class, (void *(*)(void))Timeline_213_new,
	.gvt = &Timeline_213_gvt,
	.gcRefs = Timeline_213_gcRefs,
	.gcRefCount = 44,
	.qualified = "grow_cube_v2_fla::Timeline_213",
};

Timeline_213 *Timeline_213_new(void)
{
	if (!Timeline_213_inited)
		Timeline_213_static_init();
	Timeline_213 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_213_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_213_ctor(self);
	return self;
}

void Timeline_213_ctor(Timeline_213 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_213_frame1), any_num(1), any_fn(self, (void *)Timeline_213_frame2)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_213_frame1(Timeline_213 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_213_frame2(Timeline_213 *self)
{
	MovieClip *_t1;
	const char *_t2;
	AS3_SELF(self);
	if (as3_str_num(as3_str_substr(AS3_NN(const char *, self->name), 1, 1)) < 7) {
		dyn_callv_site(&_dx1, NULL, (_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), _t2 = AS3_CAT("b", as3_num_str((as3_str_num(as3_str_substr(AS3_NN(const char *, self->name), 1, 1)) + 1))), dyn_index_in(NULL, any_obj(_t1), any_str(_t2))), "play", 0, NULL);
	} else {
		MovieClip_play((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)DisplayObject_get_parent((DisplayObject *)self))), &MovieClip_class)));
	}
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_213_inited;
void Timeline_213_static_init(void)
{
	if (Timeline_213_inited)
		return;
	Timeline_213_inited = true;
	MovieClip_static_init();
}
