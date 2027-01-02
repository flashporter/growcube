/* grow_cube_v2_fla/__160.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */

static const GameVT __160_gvt = {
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
static const As3GcRef __160_gcRefs[] = {
	{(uint16_t)offsetof(__160, _dyn), 0},
	{(uint16_t)offsetof(__160, _listeners), 1},
	{(uint16_t)offsetof(__160, _dispatchTarget), 1},
	{(uint16_t)offsetof(__160, name), 0},
	{(uint16_t)offsetof(__160, _mask), 0},
	{(uint16_t)offsetof(__160, _maskOwner), 0},
	{(uint16_t)offsetof(__160, _parent), 0},
	{(uint16_t)offsetof(__160, loadedBy), 0},
	{(uint16_t)offsetof(__160, blendMode), 0},
	{(uint16_t)offsetof(__160, ownFilters), 0},
	{(uint16_t)offsetof(__160, scrollRect), 0},
	{(uint16_t)offsetof(__160, opaqueBackground), 1},
	{(uint16_t)offsetof(__160, accessibilityProperties), 1},
	{(uint16_t)offsetof(__160, scale9Grid), 0},
	{(uint16_t)offsetof(__160, _clipBd), 0},
	{(uint16_t)offsetof(__160, _filterBd), 0},
	{(uint16_t)offsetof(__160, _filterSrcBd), 0},
	{(uint16_t)offsetof(__160, _filterLocBd), 0},
	{(uint16_t)offsetof(__160, _cacheBd), 0},
	{(uint16_t)offsetof(__160, _ct), 0},
	{(uint16_t)offsetof(__160, nativeProjection), 1},
	{(uint16_t)offsetof(__160, _hitBox), 0},
	{(uint16_t)offsetof(__160, holder), 0},
	{(uint16_t)offsetof(__160, focusRect), 1},
	{(uint16_t)offsetof(__160, contextMenu), 1},
	{(uint16_t)offsetof(__160, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__160, _children), 0},
	{(uint16_t)offsetof(__160, _outline), 0},
	{(uint16_t)offsetof(__160, _still), 0},
	{(uint16_t)offsetof(__160, hitArea), 0},
	{(uint16_t)offsetof(__160, _soundTransform), 0},
	{(uint16_t)offsetof(__160, _graphics), 0},
	{(uint16_t)offsetof(__160, _dropTarget), 0},
	{(uint16_t)offsetof(__160, _swfShow), 1},
	{(uint16_t)offsetof(__160, _swfDraw), 1},
	{(uint16_t)offsetof(__160, _labelNames), 0},
	{(uint16_t)offsetof(__160, _labelFrames), 0},
	{(uint16_t)offsetof(__160, _labelNow), 0},
	{(uint16_t)offsetof(__160, _scripts), 1},
	{(uint16_t)offsetof(__160, _sceneNames), 0},
	{(uint16_t)offsetof(__160, _swfDrop), 1},
	{(uint16_t)offsetof(__160, _swfStream), 0},
	{(uint16_t)offsetof(__160, _scenes), 0},
	{(uint16_t)offsetof(__160, _sceneFrom), 0},
	{(uint16_t)offsetof(__160, m7), 0},
	{(uint16_t)offsetof(__160, MC_shoki), 1},
};
const As3Class __160_class = {
	"__160", &MovieClip_class, (void *(*)(void))__160_new,
	.gvt = &__160_gvt,
	.gcRefs = __160_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::__160",
};

__160 *__160_new(void)
{
	if (!__160_inited)
		__160_static_init();
	__160 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__160_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__160_ctor(self);
	return self;
}

void __160_ctor(__160 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__160_frame1), any_num(1), any_fn(self, (void *)__160_frame2), any_num(10), any_fn(self, (void *)__160_frame11)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __160_frame1(__160 *self)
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

Any __160_frame2(__160 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "paip", any_num(3));
	dyn_callv_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t4"), "paip01"), "p"), "nextFrame", 0, NULL);
	return ANY_UNDEF;
}

Any __160_frame11(__160 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx9, NULL, dyn_get_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool __160_inited;
void __160_static_init(void)
{
	if (__160_inited)
		return;
	__160_inited = true;
	MovieClip_static_init();
}
