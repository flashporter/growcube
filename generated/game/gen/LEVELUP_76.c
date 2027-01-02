/* grow_cube_v2_fla/LEVELUP_76.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT LEVELUP_76_gvt = {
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
static const As3GcRef LEVELUP_76_gcRefs[] = {
	{(uint16_t)offsetof(LEVELUP_76, _dyn), 0},
	{(uint16_t)offsetof(LEVELUP_76, _listeners), 1},
	{(uint16_t)offsetof(LEVELUP_76, _dispatchTarget), 1},
	{(uint16_t)offsetof(LEVELUP_76, name), 0},
	{(uint16_t)offsetof(LEVELUP_76, _mask), 0},
	{(uint16_t)offsetof(LEVELUP_76, _maskOwner), 0},
	{(uint16_t)offsetof(LEVELUP_76, _parent), 0},
	{(uint16_t)offsetof(LEVELUP_76, loadedBy), 0},
	{(uint16_t)offsetof(LEVELUP_76, blendMode), 0},
	{(uint16_t)offsetof(LEVELUP_76, ownFilters), 0},
	{(uint16_t)offsetof(LEVELUP_76, scrollRect), 0},
	{(uint16_t)offsetof(LEVELUP_76, opaqueBackground), 1},
	{(uint16_t)offsetof(LEVELUP_76, accessibilityProperties), 1},
	{(uint16_t)offsetof(LEVELUP_76, scale9Grid), 0},
	{(uint16_t)offsetof(LEVELUP_76, _clipBd), 0},
	{(uint16_t)offsetof(LEVELUP_76, _filterBd), 0},
	{(uint16_t)offsetof(LEVELUP_76, _filterSrcBd), 0},
	{(uint16_t)offsetof(LEVELUP_76, _filterLocBd), 0},
	{(uint16_t)offsetof(LEVELUP_76, _cacheBd), 0},
	{(uint16_t)offsetof(LEVELUP_76, _ct), 0},
	{(uint16_t)offsetof(LEVELUP_76, nativeProjection), 1},
	{(uint16_t)offsetof(LEVELUP_76, _hitBox), 0},
	{(uint16_t)offsetof(LEVELUP_76, holder), 0},
	{(uint16_t)offsetof(LEVELUP_76, focusRect), 1},
	{(uint16_t)offsetof(LEVELUP_76, contextMenu), 1},
	{(uint16_t)offsetof(LEVELUP_76, accessibilityImplementation), 0},
	{(uint16_t)offsetof(LEVELUP_76, _children), 0},
	{(uint16_t)offsetof(LEVELUP_76, _outline), 0},
	{(uint16_t)offsetof(LEVELUP_76, _still), 0},
	{(uint16_t)offsetof(LEVELUP_76, hitArea), 0},
	{(uint16_t)offsetof(LEVELUP_76, _soundTransform), 0},
	{(uint16_t)offsetof(LEVELUP_76, _graphics), 0},
	{(uint16_t)offsetof(LEVELUP_76, _dropTarget), 0},
	{(uint16_t)offsetof(LEVELUP_76, _swfShow), 1},
	{(uint16_t)offsetof(LEVELUP_76, _swfDraw), 1},
	{(uint16_t)offsetof(LEVELUP_76, _labelNames), 0},
	{(uint16_t)offsetof(LEVELUP_76, _labelFrames), 0},
	{(uint16_t)offsetof(LEVELUP_76, _labelNow), 0},
	{(uint16_t)offsetof(LEVELUP_76, _scripts), 1},
	{(uint16_t)offsetof(LEVELUP_76, _sceneNames), 0},
	{(uint16_t)offsetof(LEVELUP_76, _swfDrop), 1},
	{(uint16_t)offsetof(LEVELUP_76, _swfStream), 0},
	{(uint16_t)offsetof(LEVELUP_76, _scenes), 0},
	{(uint16_t)offsetof(LEVELUP_76, _sceneFrom), 0},
	{(uint16_t)offsetof(LEVELUP_76, b), 0},
	{(uint16_t)offsetof(LEVELUP_76, p_local), 0},
	{(uint16_t)offsetof(LEVELUP_76, p_global), 0},
};
const As3Class LEVELUP_76_class = {
	"LEVELUP_76", &MovieClip_class, (void *(*)(void))LEVELUP_76_new,
	.gvt = &LEVELUP_76_gvt,
	.gcRefs = LEVELUP_76_gcRefs,
	.gcRefCount = 47,
	.qualified = "grow_cube_v2_fla::LEVELUP_76",
};

LEVELUP_76 *LEVELUP_76_new(void)
{
	if (!LEVELUP_76_inited)
		LEVELUP_76_static_init();
	LEVELUP_76 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LEVELUP_76_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	LEVELUP_76_ctor(self);
	return self;
}

void LEVELUP_76_ctor(LEVELUP_76 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)LEVELUP_76_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any LEVELUP_76_frame1(LEVELUP_76 *self)
{
	MovieClip *_t1;
	const char *_t2;
	MovieClip *_t3;
	const char *_t4;
	MovieClip *_t5;
	const char *_t6;
	Any _t7;
	MovieClip *_t8;
	const char *_t9;
	MovieClip *_t10;
	const char *_t11;
	LEVELUP_76 *_t12;
	LEVELUP_76 *_t13;
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		if (!as3_streq(any_to_str((_t1 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t2 = self->name, dyn_index_in(NULL, any_obj(_t1), any_str(_t2)))), "MAX")) {
			if (!as3_streq(self->name, "max")) {
				_t3 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t4 = self->name, _t7 = any_add((_t5 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t6 = self->name, dyn_index_in(NULL, any_obj(_t5), any_str(_t6))), any_num(1)), dyn_index_set_in(NULL, any_obj(_t3), any_str(_t4), _t7);
			} else {
				_t8 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t9 = self->name, dyn_index_set_in(NULL, any_obj(_t8), any_str(_t9), any_str("max"));
			}
		}
		dyn_callv_site(&_dx1, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "score_F", 2, (Any[]){any_num(1), any_str(AS3_CAT(self->name, "_lvl", any_String((_t10 = ((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)), _t11 = self->name, dyn_index_in(NULL, any_obj(_t10), any_str(_t11))))))});
		_t12 = self, AS3_STORE_FIELD(Point *, AS3_NN(LEVELUP_76 *, _t12), AS3_NN(LEVELUP_76 *, _t12)->p_local, Point_alloc(self->x, self->y));
		_t13 = self, AS3_STORE_FIELD(Point *, AS3_NN(LEVELUP_76 *, _t13), AS3_NN(LEVELUP_76 *, _t13)->p_global, DisplayObject_localToGlobal((DisplayObject *)((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)), self->p_local));
		dyn_callv_site(&_dx2, NULL, any_obj(((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class))), "dupli", 2, (Any[]){any_num(self->p_global->x), any_num(self->p_global->y)});
	}
	return ANY_UNDEF;
}

bool LEVELUP_76_inited;
void LEVELUP_76_static_init(void)
{
	if (LEVELUP_76_inited)
		return;
	LEVELUP_76_inited = true;
	MovieClip_static_init();
}
