/* MEDAL_TOBIDASHI.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT MEDAL_TOBIDASHI_gvt = {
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
static const As3GcRef MEDAL_TOBIDASHI_gcRefs[] = {
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _dyn), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _listeners), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _dispatchTarget), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, name), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _mask), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _maskOwner), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _parent), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, loadedBy), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, blendMode), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, ownFilters), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, scrollRect), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, opaqueBackground), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, accessibilityProperties), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, scale9Grid), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _clipBd), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _filterBd), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _filterSrcBd), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _filterLocBd), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _cacheBd), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _ct), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, nativeProjection), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _hitBox), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, holder), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, focusRect), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, contextMenu), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, accessibilityImplementation), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _children), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _outline), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _still), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, hitArea), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _soundTransform), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _graphics), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _dropTarget), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _swfShow), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _swfDraw), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _labelNames), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _labelFrames), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _labelNow), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _scripts), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _sceneNames), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _swfDrop), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _swfStream), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _scenes), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, _sceneFrom), 0},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, px), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, py), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, dx), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, dy), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, g), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, scale_i), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, scale_k), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, kesu_k), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, chouhuku), 1},
	{(uint16_t)offsetof(MEDAL_TOBIDASHI, kkk), 1},
};
const As3Class MEDAL_TOBIDASHI_class = {
	"MEDAL_TOBIDASHI", &MovieClip_class, (void *(*)(void))MEDAL_TOBIDASHI_new,
	.gvt = &MEDAL_TOBIDASHI_gvt,
	.gcRefs = MEDAL_TOBIDASHI_gcRefs,
	.gcRefCount = 54,
};

MEDAL_TOBIDASHI *MEDAL_TOBIDASHI_new(void)
{
	if (!MEDAL_TOBIDASHI_inited)
		MEDAL_TOBIDASHI_static_init();
	MEDAL_TOBIDASHI *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MEDAL_TOBIDASHI_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	MEDAL_TOBIDASHI_ctor(self);
	return self;
}

void MEDAL_TOBIDASHI_ctor(MEDAL_TOBIDASHI *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)MEDAL_TOBIDASHI_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

void MEDAL_TOBIDASHI_enter_F(MEDAL_TOBIDASHI *self, Any param1)
{
	MEDAL_TOBIDASHI *_t1;
	Number _t2;
	Number _t3;
	Number _t4;
	MEDAL_TOBIDASHI *_t5;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->dy, any_add(self->dy, self->g));
	AS3_STORE_WB_ANY(self->px, any_add(self->px, self->dx));
	AS3_STORE_WB_ANY(self->py, any_add(self->py, self->dy));
	as3_shown_num(&self->x, offsetof(MEDAL_TOBIDASHI, x), any_to_num(self->px));
	as3_shown_num(&self->y, offsetof(MEDAL_TOBIDASHI, y), any_to_num(self->py));
	AS3_STORE_WB_ANY(self->scale_i, any_num((any_to_num(self->scale_i) * any_to_num(self->scale_k))));
	_t1 = self, as3_shown_num(&AS3_NN(MEDAL_TOBIDASHI *, _t1)->scaleX, offsetof(MEDAL_TOBIDASHI, scaleX), (as3_shown_num(&self->scaleY, offsetof(MEDAL_TOBIDASHI, scaleY), any_to_num(self->scale_i))));
	if ((any_to_num(self->dy) > 0) && any_eq(self->chouhuku, any_num(0))) {
		if (_t2 = self->y, (_t2 > dyn_num_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)DisplayObject_get_parent((DisplayObject *)self))), &MovieClip_class))), "s3"), "y"))) {
			AS3_STORE_WB_ANY(self->kesu_k, any_num(0));
		} else if (_t3 = self->y, (_t3 > dyn_num_site(&_dx4, NULL, dyn_get_site(&_dx3, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)DisplayObject_get_parent((DisplayObject *)self))), &MovieClip_class))), "s2"), "y"))) {
			AS3_STORE_WB_ANY(self->kesu_k, any_num(2));
		} else if (_t4 = self->y, (_t4 > dyn_num_site(&_dx6, NULL, dyn_get_site(&_dx5, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)DisplayObject_get_parent((DisplayObject *)self))), &MovieClip_class))), "s1"), "y"))) {
			AS3_STORE_WB_ANY(self->kesu_k, any_num(5));
		}
		_t5 = self, AS3_STORE_WB_ANY(AS3_NN(MEDAL_TOBIDASHI *, _t5)->kkk, any_num(as3_floor((Math_random() * any_to_num(self->kesu_k)))));
		if (!any_eq(self->kesu_k, any_num(10))) {
			if (any_eq(self->kkk, any_num(0)) || any_eq(self->kesu_k, any_num(0))) {
				AS3_STORE_WB_ANY(self->chouhuku, any_num(1));
				V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)MEDAL_TOBIDASHI_enter_F), false);
				DisplayObjectContainer_removeChild((DisplayObjectContainer *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), (DisplayObject *)self);
			}
		}
	}
}

Any MEDAL_TOBIDASHI_frame1(MEDAL_TOBIDASHI *self)
{
	MEDAL_TOBIDASHI *_t1;
	MEDAL_TOBIDASHI *_t2;
	MEDAL_TOBIDASHI *_t3;
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->px, any_num(self->x));
	AS3_STORE_WB_ANY(self->py, any_num(self->y));
	_t1 = self, AS3_STORE_WB_ANY(AS3_NN(MEDAL_TOBIDASHI *, _t1)->dx, any_num(((Math_random() * 8) - 4)));
	_t2 = self, AS3_STORE_WB_ANY(AS3_NN(MEDAL_TOBIDASHI *, _t2)->dy, any_num(((((Math_random() * 3) + 40)) * (-1))));
	AS3_STORE_WB_ANY(self->g, any_num(2));
	AS3_STORE_WB_ANY(self->scale_i, any_num(2));
	AS3_STORE_WB_ANY(self->scale_k, any_num(0.97));
	AS3_STORE_WB_ANY(self->kesu_k, any_num(10));
	AS3_STORE_WB_ANY(self->chouhuku, any_num(0));
	AS3_STORE_WB_ANY(self->kkk, any_num(0));
	_t3 = self, as3_shown_num(&AS3_NN(MEDAL_TOBIDASHI *, _t3)->scaleX, offsetof(MEDAL_TOBIDASHI, scaleX), (as3_shown_num(&self->scaleY, offsetof(MEDAL_TOBIDASHI, scaleY), any_to_num(self->scale_i))));
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)MEDAL_TOBIDASHI_enter_F), false, 0, false);
	return ANY_UNDEF;
}

bool MEDAL_TOBIDASHI_inited;
void MEDAL_TOBIDASHI_static_init(void)
{
	if (MEDAL_TOBIDASHI_inited)
		return;
	MEDAL_TOBIDASHI_inited = true;
	MovieClip_static_init();
}
