/* grow_cube_v2_fla/Timeline_263.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT Timeline_263_gvt = {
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
static const As3GcRef Timeline_263_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_263, _dyn), 0},
	{(uint16_t)offsetof(Timeline_263, _listeners), 1},
	{(uint16_t)offsetof(Timeline_263, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_263, name), 0},
	{(uint16_t)offsetof(Timeline_263, _mask), 0},
	{(uint16_t)offsetof(Timeline_263, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_263, _parent), 0},
	{(uint16_t)offsetof(Timeline_263, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_263, blendMode), 0},
	{(uint16_t)offsetof(Timeline_263, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_263, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_263, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_263, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_263, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_263, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_263, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_263, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_263, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_263, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_263, _ct), 0},
	{(uint16_t)offsetof(Timeline_263, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_263, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_263, holder), 0},
	{(uint16_t)offsetof(Timeline_263, focusRect), 1},
	{(uint16_t)offsetof(Timeline_263, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_263, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_263, _children), 0},
	{(uint16_t)offsetof(Timeline_263, _outline), 0},
	{(uint16_t)offsetof(Timeline_263, _still), 0},
	{(uint16_t)offsetof(Timeline_263, hitArea), 0},
	{(uint16_t)offsetof(Timeline_263, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_263, _graphics), 0},
	{(uint16_t)offsetof(Timeline_263, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_263, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_263, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_263, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_263, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_263, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_263, _scripts), 1},
	{(uint16_t)offsetof(Timeline_263, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_263, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_263, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_263, _scenes), 0},
	{(uint16_t)offsetof(Timeline_263, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_263, MC_shoki), 1},
};
const As3Class Timeline_263_class = {
	"Timeline_263", &MovieClip_class, (void *(*)(void))Timeline_263_new,
	.gvt = &Timeline_263_gvt,
	.gcRefs = Timeline_263_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::Timeline_263",
};

Timeline_263 *Timeline_263_new(void)
{
	if (!Timeline_263_inited)
		Timeline_263_static_init();
	Timeline_263 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_263_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_263_ctor(self);
	return self;
}

void Timeline_263_ctor(Timeline_263 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_263_frame1), any_num(5), any_fn(self, (void *)Timeline_263_frame6), any_num(23), any_fn(self, (void *)Timeline_263_frame24)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any Timeline_263_frame1(Timeline_263 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!any_eq(self->MC_shoki, any_num(0))) {
			AS3_STORE_WB_ANY(self->MC_shoki, any_num(0));
			dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "mc_push_F", 1, (Any[]){any_obj(self)});
		}
	}
	MovieClip_gotoAndStop((MovieClip *)self, any_str("stay"), NULL);
	return ANY_UNDEF;
}

Any Timeline_263_frame6(Timeline_263 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx3, NULL, dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class))), "suigen"), "play", 0, NULL);
	dyn_set_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "suigen", any_num(1));
	return ANY_UNDEF;
}

Any Timeline_263_frame24(Timeline_263 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_prevFrame((MovieClip *)self);
	return ANY_UNDEF;
}

bool Timeline_263_inited;
void Timeline_263_static_init(void)
{
	if (Timeline_263_inited)
		return;
	Timeline_263_inited = true;
	MovieClip_static_init();
}
