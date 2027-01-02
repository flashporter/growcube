/* grow_cube_v2_fla/__162.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT __162_gvt = {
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
static const As3GcRef __162_gcRefs[] = {
	{(uint16_t)offsetof(__162, _dyn), 0},
	{(uint16_t)offsetof(__162, _listeners), 1},
	{(uint16_t)offsetof(__162, _dispatchTarget), 1},
	{(uint16_t)offsetof(__162, name), 0},
	{(uint16_t)offsetof(__162, _mask), 0},
	{(uint16_t)offsetof(__162, _maskOwner), 0},
	{(uint16_t)offsetof(__162, _parent), 0},
	{(uint16_t)offsetof(__162, loadedBy), 0},
	{(uint16_t)offsetof(__162, blendMode), 0},
	{(uint16_t)offsetof(__162, ownFilters), 0},
	{(uint16_t)offsetof(__162, scrollRect), 0},
	{(uint16_t)offsetof(__162, opaqueBackground), 1},
	{(uint16_t)offsetof(__162, accessibilityProperties), 1},
	{(uint16_t)offsetof(__162, scale9Grid), 0},
	{(uint16_t)offsetof(__162, _clipBd), 0},
	{(uint16_t)offsetof(__162, _filterBd), 0},
	{(uint16_t)offsetof(__162, _filterSrcBd), 0},
	{(uint16_t)offsetof(__162, _filterLocBd), 0},
	{(uint16_t)offsetof(__162, _cacheBd), 0},
	{(uint16_t)offsetof(__162, _ct), 0},
	{(uint16_t)offsetof(__162, nativeProjection), 1},
	{(uint16_t)offsetof(__162, _hitBox), 0},
	{(uint16_t)offsetof(__162, holder), 0},
	{(uint16_t)offsetof(__162, focusRect), 1},
	{(uint16_t)offsetof(__162, contextMenu), 1},
	{(uint16_t)offsetof(__162, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__162, _children), 0},
	{(uint16_t)offsetof(__162, _outline), 0},
	{(uint16_t)offsetof(__162, _still), 0},
	{(uint16_t)offsetof(__162, hitArea), 0},
	{(uint16_t)offsetof(__162, _soundTransform), 0},
	{(uint16_t)offsetof(__162, _graphics), 0},
	{(uint16_t)offsetof(__162, _dropTarget), 0},
	{(uint16_t)offsetof(__162, _swfShow), 1},
	{(uint16_t)offsetof(__162, _swfDraw), 1},
	{(uint16_t)offsetof(__162, _labelNames), 0},
	{(uint16_t)offsetof(__162, _labelFrames), 0},
	{(uint16_t)offsetof(__162, _labelNow), 0},
	{(uint16_t)offsetof(__162, _scripts), 1},
	{(uint16_t)offsetof(__162, _sceneNames), 0},
	{(uint16_t)offsetof(__162, _swfDrop), 1},
	{(uint16_t)offsetof(__162, _swfStream), 0},
	{(uint16_t)offsetof(__162, _scenes), 0},
	{(uint16_t)offsetof(__162, _sceneFrom), 0},
	{(uint16_t)offsetof(__162, p), 0},
	{(uint16_t)offsetof(__162, MC_shoki), 1},
};
const As3Class __162_class = {
	"__162", &MovieClip_class, (void *(*)(void))__162_new,
	.gvt = &__162_gvt,
	.gcRefs = __162_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::__162",
};

__162 *__162_new(void)
{
	if (!__162_inited)
		__162_static_init();
	__162 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__162_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__162_ctor(self);
	return self;
}

void __162_ctor(__162 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__162_frame1), any_num(1), any_fn(self, (void *)__162_frame2), any_num(10), any_fn(self, (void *)__162_frame11)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __162_frame1(__162 *self)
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

Any __162_frame2(__162 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "paip", any_num(1));
	return ANY_UNDEF;
}

Any __162_frame11(__162 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __162_inited;
void __162_static_init(void)
{
	if (__162_inited)
		return;
	__162_inited = true;
	MovieClip_static_init();
}
