/* grow_cube_v2_fla/__164.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */
static As3DynSite _dx30; /* a dynamic access's site */
static As3DynSite _dx31; /* a dynamic access's site */
static As3DynSite _dx32; /* a dynamic access's site */

static const GameVT __164_gvt = {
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
static const As3GcRef __164_gcRefs[] = {
	{(uint16_t)offsetof(__164, _dyn), 0},
	{(uint16_t)offsetof(__164, _listeners), 1},
	{(uint16_t)offsetof(__164, _dispatchTarget), 1},
	{(uint16_t)offsetof(__164, name), 0},
	{(uint16_t)offsetof(__164, _mask), 0},
	{(uint16_t)offsetof(__164, _maskOwner), 0},
	{(uint16_t)offsetof(__164, _parent), 0},
	{(uint16_t)offsetof(__164, loadedBy), 0},
	{(uint16_t)offsetof(__164, blendMode), 0},
	{(uint16_t)offsetof(__164, ownFilters), 0},
	{(uint16_t)offsetof(__164, scrollRect), 0},
	{(uint16_t)offsetof(__164, opaqueBackground), 1},
	{(uint16_t)offsetof(__164, accessibilityProperties), 1},
	{(uint16_t)offsetof(__164, scale9Grid), 0},
	{(uint16_t)offsetof(__164, _clipBd), 0},
	{(uint16_t)offsetof(__164, _filterBd), 0},
	{(uint16_t)offsetof(__164, _filterSrcBd), 0},
	{(uint16_t)offsetof(__164, _filterLocBd), 0},
	{(uint16_t)offsetof(__164, _cacheBd), 0},
	{(uint16_t)offsetof(__164, _ct), 0},
	{(uint16_t)offsetof(__164, nativeProjection), 1},
	{(uint16_t)offsetof(__164, _hitBox), 0},
	{(uint16_t)offsetof(__164, holder), 0},
	{(uint16_t)offsetof(__164, focusRect), 1},
	{(uint16_t)offsetof(__164, contextMenu), 1},
	{(uint16_t)offsetof(__164, accessibilityImplementation), 0},
	{(uint16_t)offsetof(__164, _children), 0},
	{(uint16_t)offsetof(__164, _outline), 0},
	{(uint16_t)offsetof(__164, _still), 0},
	{(uint16_t)offsetof(__164, hitArea), 0},
	{(uint16_t)offsetof(__164, _soundTransform), 0},
	{(uint16_t)offsetof(__164, _graphics), 0},
	{(uint16_t)offsetof(__164, _dropTarget), 0},
	{(uint16_t)offsetof(__164, _swfShow), 1},
	{(uint16_t)offsetof(__164, _swfDraw), 1},
	{(uint16_t)offsetof(__164, _labelNames), 0},
	{(uint16_t)offsetof(__164, _labelFrames), 0},
	{(uint16_t)offsetof(__164, _labelNow), 0},
	{(uint16_t)offsetof(__164, _scripts), 1},
	{(uint16_t)offsetof(__164, _sceneNames), 0},
	{(uint16_t)offsetof(__164, _swfDrop), 1},
	{(uint16_t)offsetof(__164, _swfStream), 0},
	{(uint16_t)offsetof(__164, _scenes), 0},
	{(uint16_t)offsetof(__164, _sceneFrom), 0},
	{(uint16_t)offsetof(__164, p2), 0},
	{(uint16_t)offsetof(__164, p6), 0},
	{(uint16_t)offsetof(__164, ball_guruguru), 0},
	{(uint16_t)offsetof(__164, ball), 0},
	{(uint16_t)offsetof(__164, m25), 0},
	{(uint16_t)offsetof(__164, hobbit_guruguru), 0},
	{(uint16_t)offsetof(__164, m7), 0},
	{(uint16_t)offsetof(__164, MC_shoki), 1},
	{(uint16_t)offsetof(__164, shoki), 1},
};
const As3Class __164_class = {
	"__164", &MovieClip_class, (void *(*)(void))__164_new,
	.gvt = &__164_gvt,
	.gcRefs = __164_gcRefs,
	.gcRefCount = 53,
	.qualified = "grow_cube_v2_fla::__164",
};

__164 *__164_new(void)
{
	if (!__164_inited)
		__164_static_init();
	__164 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &__164_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	__164_ctor(self);
	return self;
}

void __164_ctor(__164 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)__164_frame1), any_num(1), any_fn(self, (void *)__164_frame2), any_num(10), any_fn(self, (void *)__164_frame11), any_num(53), any_fn(self, (void *)__164_frame54), any_num(57), any_fn(self, (void *)__164_frame58), any_num(96), any_fn(self, (void *)__164_frame97), any_num(116), any_fn(self, (void *)__164_frame117), any_num(134), any_fn(self, (void *)__164_frame135), any_num(153), any_fn(self, (void *)__164_frame154), any_num(163), any_fn(self, (void *)__164_frame164), any_num(193), any_fn(self, (void *)__164_frame194), any_num(226), any_fn(self, (void *)__164_frame227)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any __164_frame1(__164 *self)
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

Any __164_frame2(__164 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "paip", any_num(2));
	dyn_callv_site(&_dx7, NULL, dyn_get_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t4"), "paip01"), "p"), "nextFrame", 0, NULL);
	return ANY_UNDEF;
}

Any __164_frame11(__164 *self)
{
	AS3_SELF(self);
	dyn_callv_site(&_dx9, NULL, dyn_get_site(&_dx8, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __164_frame54(__164 *self)
{
	MovieClip *_t1;
	AS3_SELF(self);
	dyn_callv_site(&_dx12, NULL, dyn_get_site(&_dx11, NULL, dyn_get_site(&_dx10, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t7"), "gotoAndPlay", 1, (Any[]){any_str("ball_start")});
	dyn_callv_site(&_dx15, NULL, dyn_get_site(&_dx14, NULL, dyn_get_site(&_dx13, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t4"), "gotoAndPlay", 1, (Any[]){any_str("ball_start")});
	MovieClip_gotoAndStop((MovieClip *)self->ball, any_str("non"), NULL);
	if (!any_eq(dyn_get_site(&_dx16, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "kick_first"), any_num(0))) {
		dyn_callv_site(&_dx20, NULL, dyn_get_site(&_dx19, NULL, dyn_get_site(&_dx18, NULL, dyn_get_site(&_dx17, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t7"), "kubi"), "gotoAndPlay", 1, (Any[]){any_str("kaeru")});
	}
	_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), dyn_set_site(&_dx21, NULL, any_obj(_t1), "kick_first", any_num(((+(dyn_num_site(&_dx21, NULL, any_obj(_t1), "kick_first"))) + 1)));
	return ANY_UNDEF;
}

Any __164_frame58(__164 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any __164_frame97(__164 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("hobbit_paip_in_stay"), NULL);
	return ANY_UNDEF;
}

Any __164_frame117(__164 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	dyn_callv_site(&_dx23, NULL, dyn_get_site(&_dx22, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "end", 0, NULL);
	dyn_callv_site(&_dx25, NULL, dyn_get_site(&_dx24, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "prevFrame", 0, NULL);
	return ANY_UNDEF;
}

Any __164_frame135(__164 *self)
{
	AS3_SELF(self);
	dyn_set_site(&_dx26, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "paip_wakka", any_num(1));
	dyn_set_site(&_dx30, NULL, dyn_get_site(&_dx29, NULL, dyn_get_site(&_dx28, NULL, dyn_get_site(&_dx27, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "t4"), "paip01"), "visible", any_bool(false));
	AS3_STORE_WB_ANY(self->shoki, any_num(1));
	return ANY_UNDEF;
}

Any __164_frame154(__164 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	dyn_callv_site(&_dx32, NULL, dyn_get_site(&_dx31, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "all"), "junbanNext", 0, NULL);
	return ANY_UNDEF;
}

Any __164_frame164(__164 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self->ball_guruguru, any_str("go"), NULL);
	return ANY_UNDEF;
}

Any __164_frame194(__164 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	MovieClip_gotoAndPlay((MovieClip *)self->hobbit_guruguru, any_str("go"), NULL);
	return ANY_UNDEF;
}

Any __164_frame227(__164 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndPlay((MovieClip *)self, any_str("kick_wakka"), NULL);
	return ANY_UNDEF;
}

bool __164_inited;
void __164_static_init(void)
{
	if (__164_inited)
		return;
	__164_inited = true;
	MovieClip_static_init();
}
