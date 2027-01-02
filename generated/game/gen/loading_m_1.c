/* grow_cube_v2_fla/loading_m_1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT loading_m_1_gvt = {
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
static const As3GcRef loading_m_1_gcRefs[] = {
	{(uint16_t)offsetof(loading_m_1, _dyn), 0},
	{(uint16_t)offsetof(loading_m_1, _listeners), 1},
	{(uint16_t)offsetof(loading_m_1, _dispatchTarget), 1},
	{(uint16_t)offsetof(loading_m_1, name), 0},
	{(uint16_t)offsetof(loading_m_1, _mask), 0},
	{(uint16_t)offsetof(loading_m_1, _maskOwner), 0},
	{(uint16_t)offsetof(loading_m_1, _parent), 0},
	{(uint16_t)offsetof(loading_m_1, loadedBy), 0},
	{(uint16_t)offsetof(loading_m_1, blendMode), 0},
	{(uint16_t)offsetof(loading_m_1, ownFilters), 0},
	{(uint16_t)offsetof(loading_m_1, scrollRect), 0},
	{(uint16_t)offsetof(loading_m_1, opaqueBackground), 1},
	{(uint16_t)offsetof(loading_m_1, accessibilityProperties), 1},
	{(uint16_t)offsetof(loading_m_1, scale9Grid), 0},
	{(uint16_t)offsetof(loading_m_1, _clipBd), 0},
	{(uint16_t)offsetof(loading_m_1, _filterBd), 0},
	{(uint16_t)offsetof(loading_m_1, _filterSrcBd), 0},
	{(uint16_t)offsetof(loading_m_1, _filterLocBd), 0},
	{(uint16_t)offsetof(loading_m_1, _cacheBd), 0},
	{(uint16_t)offsetof(loading_m_1, _ct), 0},
	{(uint16_t)offsetof(loading_m_1, nativeProjection), 1},
	{(uint16_t)offsetof(loading_m_1, _hitBox), 0},
	{(uint16_t)offsetof(loading_m_1, holder), 0},
	{(uint16_t)offsetof(loading_m_1, focusRect), 1},
	{(uint16_t)offsetof(loading_m_1, contextMenu), 1},
	{(uint16_t)offsetof(loading_m_1, accessibilityImplementation), 0},
	{(uint16_t)offsetof(loading_m_1, _children), 0},
	{(uint16_t)offsetof(loading_m_1, _outline), 0},
	{(uint16_t)offsetof(loading_m_1, _still), 0},
	{(uint16_t)offsetof(loading_m_1, hitArea), 0},
	{(uint16_t)offsetof(loading_m_1, _soundTransform), 0},
	{(uint16_t)offsetof(loading_m_1, _graphics), 0},
	{(uint16_t)offsetof(loading_m_1, _dropTarget), 0},
	{(uint16_t)offsetof(loading_m_1, _swfShow), 1},
	{(uint16_t)offsetof(loading_m_1, _swfDraw), 1},
	{(uint16_t)offsetof(loading_m_1, _labelNames), 0},
	{(uint16_t)offsetof(loading_m_1, _labelFrames), 0},
	{(uint16_t)offsetof(loading_m_1, _labelNow), 0},
	{(uint16_t)offsetof(loading_m_1, _scripts), 1},
	{(uint16_t)offsetof(loading_m_1, _sceneNames), 0},
	{(uint16_t)offsetof(loading_m_1, _swfDrop), 1},
	{(uint16_t)offsetof(loading_m_1, _swfStream), 0},
	{(uint16_t)offsetof(loading_m_1, _scenes), 0},
	{(uint16_t)offsetof(loading_m_1, _sceneFrom), 0},
	{(uint16_t)offsetof(loading_m_1, load_txt), 0},
};
const As3Class loading_m_1_class = {
	"loading_m_1", &MovieClip_class, (void *(*)(void))loading_m_1_new,
	.gvt = &loading_m_1_gvt,
	.gcRefs = loading_m_1_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::loading_m_1",
};

loading_m_1 *loading_m_1_new(void)
{
	if (!loading_m_1_inited)
		loading_m_1_static_init();
	loading_m_1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &loading_m_1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->l = NAN;
	self->t = NAN;
	loading_m_1_ctor(self);
	return self;
}

void loading_m_1_ctor(loading_m_1 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)loading_m_1_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void loading_m_1_enter_F(loading_m_1 *self, Any param1)
{
	loading_m_1 *_t1;
	loading_m_1 *_t2;
	TextField *_t3;
	const char *_t4;
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		_t1 = self, AS3_NN(loading_m_1 *, _t1)->l = (Number)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))))->bytesLoaded);
		_t2 = self, AS3_NN(loading_m_1 *, _t2)->t = (Number)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo((DisplayObject *)((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))))->bytesTotal);
		self->load_n = AS3_UINT((((Number)self->l / self->t) * 100));
		_t3 = self->load_txt, TextField_set_text(_t3, (_t4 = as3_num_str(self->load_n)));
		if ((int64_t)self->load_n >= (int64_t)100) {
			TextField_set_text(self->load_txt, "100");
			V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)loading_m_1_enter_F), false);
			MovieClip_gotoAndPlay((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), any_str("go"), NULL);
		} else if ((int64_t)self->load_n >= (int64_t)100) {
			TextField_set_text(self->load_txt, "99");
		}
	}
}

Any loading_m_1_frame1(loading_m_1 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_stop((MovieClip *)((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)));
	}
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)loading_m_1_enter_F), false, 0, false);
	}
	return ANY_UNDEF;
}

bool loading_m_1_inited;
void loading_m_1_static_init(void)
{
	if (loading_m_1_inited)
		return;
	loading_m_1_inited = true;
	MovieClip_static_init();
}
