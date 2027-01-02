/* grow_cube_v2_fla/Timeline_26.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT Timeline_26_gvt = {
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
static const As3GcRef Timeline_26_gcRefs[] = {
	{(uint16_t)offsetof(Timeline_26, _dyn), 0},
	{(uint16_t)offsetof(Timeline_26, _listeners), 1},
	{(uint16_t)offsetof(Timeline_26, _dispatchTarget), 1},
	{(uint16_t)offsetof(Timeline_26, name), 0},
	{(uint16_t)offsetof(Timeline_26, _mask), 0},
	{(uint16_t)offsetof(Timeline_26, _maskOwner), 0},
	{(uint16_t)offsetof(Timeline_26, _parent), 0},
	{(uint16_t)offsetof(Timeline_26, loadedBy), 0},
	{(uint16_t)offsetof(Timeline_26, blendMode), 0},
	{(uint16_t)offsetof(Timeline_26, ownFilters), 0},
	{(uint16_t)offsetof(Timeline_26, scrollRect), 0},
	{(uint16_t)offsetof(Timeline_26, opaqueBackground), 1},
	{(uint16_t)offsetof(Timeline_26, accessibilityProperties), 1},
	{(uint16_t)offsetof(Timeline_26, scale9Grid), 0},
	{(uint16_t)offsetof(Timeline_26, _clipBd), 0},
	{(uint16_t)offsetof(Timeline_26, _filterBd), 0},
	{(uint16_t)offsetof(Timeline_26, _filterSrcBd), 0},
	{(uint16_t)offsetof(Timeline_26, _filterLocBd), 0},
	{(uint16_t)offsetof(Timeline_26, _cacheBd), 0},
	{(uint16_t)offsetof(Timeline_26, _ct), 0},
	{(uint16_t)offsetof(Timeline_26, nativeProjection), 1},
	{(uint16_t)offsetof(Timeline_26, _hitBox), 0},
	{(uint16_t)offsetof(Timeline_26, holder), 0},
	{(uint16_t)offsetof(Timeline_26, focusRect), 1},
	{(uint16_t)offsetof(Timeline_26, contextMenu), 1},
	{(uint16_t)offsetof(Timeline_26, accessibilityImplementation), 0},
	{(uint16_t)offsetof(Timeline_26, _children), 0},
	{(uint16_t)offsetof(Timeline_26, _outline), 0},
	{(uint16_t)offsetof(Timeline_26, _still), 0},
	{(uint16_t)offsetof(Timeline_26, hitArea), 0},
	{(uint16_t)offsetof(Timeline_26, _soundTransform), 0},
	{(uint16_t)offsetof(Timeline_26, _graphics), 0},
	{(uint16_t)offsetof(Timeline_26, _dropTarget), 0},
	{(uint16_t)offsetof(Timeline_26, _swfShow), 1},
	{(uint16_t)offsetof(Timeline_26, _swfDraw), 1},
	{(uint16_t)offsetof(Timeline_26, _labelNames), 0},
	{(uint16_t)offsetof(Timeline_26, _labelFrames), 0},
	{(uint16_t)offsetof(Timeline_26, _labelNow), 0},
	{(uint16_t)offsetof(Timeline_26, _scripts), 1},
	{(uint16_t)offsetof(Timeline_26, _sceneNames), 0},
	{(uint16_t)offsetof(Timeline_26, _swfDrop), 1},
	{(uint16_t)offsetof(Timeline_26, _swfStream), 0},
	{(uint16_t)offsetof(Timeline_26, _scenes), 0},
	{(uint16_t)offsetof(Timeline_26, _sceneFrom), 0},
	{(uint16_t)offsetof(Timeline_26, btn_donate), 0},
	{(uint16_t)offsetof(Timeline_26, url), 0},
};
const As3Class Timeline_26_class = {
	"Timeline_26", &MovieClip_class, (void *(*)(void))Timeline_26_new,
	.gvt = &Timeline_26_gvt,
	.gcRefs = Timeline_26_gcRefs,
	.gcRefCount = 46,
	.qualified = "grow_cube_v2_fla::Timeline_26",
};

Timeline_26 *Timeline_26_new(void)
{
	if (!Timeline_26_inited)
		Timeline_26_static_init();
	Timeline_26 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Timeline_26_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	Timeline_26_ctor(self);
	return self;
}

void Timeline_26_ctor(Timeline_26 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)Timeline_26_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void Timeline_26_click_F(Timeline_26 *self, Any param1)
{
	Timeline_26 *_t1;
	Timeline_26 *_t2;
	Timeline_26 *_t3;
	Timeline_26 *_t4;
	Timeline_26 *_t5;
	Timeline_26 *_t6;
	AS3_SELF(self);
	dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "se_F", 1, (Any[]){any_str("f_push")});
	if (as3_streq(any_to_str(dyn_get_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lang_i")), "ja")) {
		_t1 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_26 *, _t1), AS3_NN(Timeline_26 *, _t1)->url, URLRequest_new("http://www.eyezmaze.com/jp/2002/01/donation.html"));
	} else if (as3_streq(any_to_str(dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lang_i")), "fr")) {
		_t2 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_26 *, _t2), AS3_NN(Timeline_26 *, _t2)->url, URLRequest_new("http://www.fr.eyezmaze.com/2002/01/donation.html"));
	} else if (as3_streq(any_to_str(dyn_get_site(&_dx4, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lang_i")), "es")) {
		_t3 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_26 *, _t3), AS3_NN(Timeline_26 *, _t3)->url, URLRequest_new("http://www.es.eyezmaze.com/2002/01/donation.html"));
	} else if (as3_streq(any_to_str(dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lang_i")), "zh-TW")) {
		_t4 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_26 *, _t4), AS3_NN(Timeline_26 *, _t4)->url, URLRequest_new("http://www.zh-tw.eyezmaze.com/2002/01/donation.html"));
	} else if (as3_streq(any_to_str(dyn_get_site(&_dx6, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "lang_i")), "ko")) {
		_t5 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_26 *, _t5), AS3_NN(Timeline_26 *, _t5)->url, URLRequest_new("http://www.ko.eyezmaze.com/2002/01/donation.html"));
	} else {
		_t6 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Timeline_26 *, _t6), AS3_NN(Timeline_26 *, _t6)->url, URLRequest_new("http://www.eyezmaze.com/eyezblog_en/blog/2002/01/donation.html"));
	}
	pkgfn_navigateToURL_call(self->url, "_blank");
}

Any Timeline_26_frame1(Timeline_26 *self)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self->btn_donate, MouseEvent_CLICK, any_fn(self, (void *)Timeline_26_click_F), false, 0, false);
	return ANY_UNDEF;
}

bool Timeline_26_inited;
void Timeline_26_static_init(void)
{
	if (Timeline_26_inited)
		return;
	Timeline_26_inited = true;
	MovieClip_static_init();
}
