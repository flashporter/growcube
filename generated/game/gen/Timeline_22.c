/* grow_cube_v2_fla/Timeline_22.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT Timeline_22_gvt = {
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
static const As3GcRef Timeline_22_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_22, _dyn), 0},
	{(uint16_t)offsetof(Timeline_22, _listeners), 1},
	{(uint16_t)offsetof(Timeline_22, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_22, name), 0},
	{(uint16_t)offsetof(Timeline_22, _mask), 0},
	{(uint16_t)offsetof(Timeline_22, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_22, _parent), 0},
	{(uint16_t)offsetof(Timeline_22, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_22, blendMode), 0},
	{(uint16_t)offsetof(Timeline_22, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_22, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_22, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_22, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_22, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_22, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_22, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_22, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_22, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_22, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_22, _ct), 0},
	{(uint16_t)offsetof(Timeline_22, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_22, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_22, holder), 0},
	{(uint16_t)offsetof(Timeline_22, focusRect), 1},
	{(uint16_t)offsetof(Timeline_22, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_22, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_22, _children), 0},
	{(uint16_t)offsetof(Timeline_22, _outline), 0},
	{(uint16_t)offsetof(Timeline_22, _still), 0},
	{(uint16_t)offsetof(Timeline_22, hitArea), 0},
	{(uint16_t)offsetof(Timeline_22, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_22, _graphics), 0},
	{(uint16_t)offsetof(Timeline_22, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_22, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_22, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_22, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_22, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_22, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_22, _scripts), 1},
	{(uint16_t)offsetof(Timeline_22, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_22, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_22, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_22, _scenes), 0},
	{(uint16_t)offsetof(Timeline_22, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_22, btn_link), 0},
	{(uint16_t)offsetof(Timeline_22, url), 0},
};
const As3Class Timeline_22_class = {
	"Timeline_22", &MovieClip_class, (void *(*)(void))Timeline_22_new,
	.gvt = &Timeline_22_gvt,
	.gcRefs = Timeline_22_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::Timeline_22",
};

Timeline_22 *Timeline_22_new(void)
{
	if (!Timeline_22_inited)
		Timeline_22_static_init();
	Timeline_22 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_22_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_22_ctor(self);
	return self;
}

void Timeline_22_ctor(Timeline_22 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_22_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void Timeline_22_click_F(Timeline_22 *self, Any param1)
{
	Timeline_22 *_t1;
	Timeline_22 *_t2;
	Timeline_22 *_t3;
	Timeline_22 *_t4;
	Timeline_22 *_t5;
	Timeline_22 *_t6;
	AS3_SELF(self);
	dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
	if (as3_streq(any_to_str(dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lang_i")), "ja")) {
		_t1 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_22 *, _t1), AS3_NN(Timeline_22 *, _t1)->url, URLRequest_new("http://www.eyezmaze.com/jp"));
	} else if (as3_streq(any_to_str(dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lang_i")), "fr")) {
		_t2 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_22 *, _t2), AS3_NN(Timeline_22 *, _t2)->url, URLRequest_new("http://www.fr.eyezmaze.com/"));
	} else if (as3_streq(any_to_str(dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lang_i")), "es")) {
		_t3 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_22 *, _t3), AS3_NN(Timeline_22 *, _t3)->url, URLRequest_new("http://www.es.eyezmaze.com/"));
	} else if (as3_streq(any_to_str(dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lang_i")), "zh-TW")) {
		_t4 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_22 *, _t4), AS3_NN(Timeline_22 *, _t4)->url, URLRequest_new("http://www.zh-tw.eyezmaze.com/"));
	} else if (as3_streq(any_to_str(dyn_get_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lang_i")), "ko")) {
		_t5 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_22 *, _t5), AS3_NN(Timeline_22 *, _t5)->url, URLRequest_new("http://www.ko.eyezmaze.com/"));
	} else {
		_t6 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_22 *, _t6), AS3_NN(Timeline_22 *, _t6)->url, URLRequest_new("http://www.eyezmaze.com/"));
	}
	pkgfn_navigateToURL_call(self->url, "_blank");
}

Any Timeline_22_frame1(Timeline_22 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self->btn_link, MouseEvent_CLICK, any_fn(self, (void *)Timeline_22_click_F), false, 0, false);
	return ANY_UNDEF;
}

bool Timeline_22_inited;
void Timeline_22_static_init(void)
{
	if (Timeline_22_inited)
		return;
	Timeline_22_inited = true;
	MovieClip_static_init();
}
