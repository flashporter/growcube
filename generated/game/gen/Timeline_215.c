/* grow_cube_v2_fla/Timeline_215.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT Timeline_215_gvt = {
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
static const As3GcRef Timeline_215_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_215, _dyn), 0},
	{(uint16_t)offsetof(Timeline_215, _listeners), 1},
	{(uint16_t)offsetof(Timeline_215, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_215, name), 0},
	{(uint16_t)offsetof(Timeline_215, _mask), 0},
	{(uint16_t)offsetof(Timeline_215, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_215, _parent), 0},
	{(uint16_t)offsetof(Timeline_215, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_215, blendMode), 0},
	{(uint16_t)offsetof(Timeline_215, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_215, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_215, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_215, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_215, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_215, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_215, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_215, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_215, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_215, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_215, _ct), 0},
	{(uint16_t)offsetof(Timeline_215, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_215, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_215, holder), 0},
	{(uint16_t)offsetof(Timeline_215, focusRect), 1},
	{(uint16_t)offsetof(Timeline_215, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_215, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_215, _children), 0},
	{(uint16_t)offsetof(Timeline_215, _outline), 0},
	{(uint16_t)offsetof(Timeline_215, _still), 0},
	{(uint16_t)offsetof(Timeline_215, hitArea), 0},
	{(uint16_t)offsetof(Timeline_215, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_215, _graphics), 0},
	{(uint16_t)offsetof(Timeline_215, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_215, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_215, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_215, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_215, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_215, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_215, _scripts), 1},
	{(uint16_t)offsetof(Timeline_215, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_215, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_215, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_215, _scenes), 0},
	{(uint16_t)offsetof(Timeline_215, _sceneFrom), 0},
};
const As3Class Timeline_215_class = {
	"Timeline_215", &MovieClip_class, (void *(*)(void))Timeline_215_new,
	.gvt = &Timeline_215_gvt,
	.gcRefs = Timeline_215_gcRefs,
	.gcRefCount = 44,
	.qualified = "grow_cube_v2_fla::Timeline_215",
};

Timeline_215 *Timeline_215_new(void)
{
	if (!Timeline_215_inited)
		Timeline_215_static_init();
	Timeline_215 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_215_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_215_ctor(self);
	return self;
}

void Timeline_215_ctor(Timeline_215 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_215_frame1), any_num(1), any_fn(self, (void *)Timeline_215_frame2)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_215_frame1(Timeline_215 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any Timeline_215_frame2(Timeline_215 *self)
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

bool Timeline_215_inited;
void Timeline_215_static_init(void)
{
	if (Timeline_215_inited)
		return;
	Timeline_215_inited = true;
	MovieClip_static_init();
}
