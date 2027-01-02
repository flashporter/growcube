/* grow_cube_v2_fla/_0_44.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT _0_44_gvt = {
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
static const As3GcRef _0_44_gcRefs[] = {
	{(uint16_t)offsetof(_0_44, _dyn), 0},
	{(uint16_t)offsetof(_0_44, _listeners), 1},
	{(uint16_t)offsetof(_0_44, _dispatchTarget), 1},
	{(uint16_t)offsetof(_0_44, name), 0},
	{(uint16_t)offsetof(_0_44, _mask), 0},
	{(uint16_t)offsetof(_0_44, _maskOwner), 0},
	{(uint16_t)offsetof(_0_44, _parent), 0},
	{(uint16_t)offsetof(_0_44, loadedBy), 0},
	{(uint16_t)offsetof(_0_44, blendMode), 0},
	{(uint16_t)offsetof(_0_44, ownFilters), 0},
	{(uint16_t)offsetof(_0_44, scrollRect), 0},
	{(uint16_t)offsetof(_0_44, opaqueBackground), 1},
	{(uint16_t)offsetof(_0_44, accessibilityProperties), 1},
	{(uint16_t)offsetof(_0_44, scale9Grid), 0},
	{(uint16_t)offsetof(_0_44, _clipBd), 0},
	{(uint16_t)offsetof(_0_44, _filterBd), 0},
	{(uint16_t)offsetof(_0_44, _filterSrcBd), 0},
	{(uint16_t)offsetof(_0_44, _filterLocBd), 0},
	{(uint16_t)offsetof(_0_44, _cacheBd), 0},
	{(uint16_t)offsetof(_0_44, _ct), 0},
	{(uint16_t)offsetof(_0_44, nativeProjection), 1},
	{(uint16_t)offsetof(_0_44, _hitBox), 0},
	{(uint16_t)offsetof(_0_44, holder), 0},
	{(uint16_t)offsetof(_0_44, focusRect), 1},
	{(uint16_t)offsetof(_0_44, contextMenu), 1},
	{(uint16_t)offsetof(_0_44, accessibilityImplementation), 0},
	{(uint16_t)offsetof(_0_44, _children), 0},
	{(uint16_t)offsetof(_0_44, _outline), 0},
	{(uint16_t)offsetof(_0_44, _still), 0},
	{(uint16_t)offsetof(_0_44, hitArea), 0},
	{(uint16_t)offsetof(_0_44, _soundTransform), 0},
	{(uint16_t)offsetof(_0_44, _graphics), 0},
	{(uint16_t)offsetof(_0_44, _dropTarget), 0},
	{(uint16_t)offsetof(_0_44, _swfShow), 1},
	{(uint16_t)offsetof(_0_44, _swfDraw), 1},
	{(uint16_t)offsetof(_0_44, _labelNames), 0},
	{(uint16_t)offsetof(_0_44, _labelFrames), 0},
	{(uint16_t)offsetof(_0_44, _labelNow), 0},
	{(uint16_t)offsetof(_0_44, _scripts), 1},
	{(uint16_t)offsetof(_0_44, _sceneNames), 0},
	{(uint16_t)offsetof(_0_44, _swfDrop), 1},
	{(uint16_t)offsetof(_0_44, _swfStream), 0},
	{(uint16_t)offsetof(_0_44, _scenes), 0},
	{(uint16_t)offsetof(_0_44, _sceneFrom), 0},
	{(uint16_t)offsetof(_0_44, p), 0},
};
const As3Class _0_44_class = {
	"_0_44", &MovieClip_class, (void *(*)(void))_0_44_new,
	.gvt = &_0_44_gvt,
	.gcRefs = _0_44_gcRefs,
	.gcRefCount = 45,
	.qualified = "grow_cube_v2_fla::_0_44",
};

_0_44 *_0_44_new(void)
{
	if (!_0_44_inited)
		_0_44_static_init();
	_0_44 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_0_44_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	_0_44_ctor(self);
	return self;
}

void _0_44_ctor(_0_44 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)_0_44_frame1)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any _0_44_frame1(_0_44 *self)
{
	AS3_SELF(self);
	if (((MovieClip *)as3_cast((void *)(DisplayObject_get_root((DisplayObject *)self)), &MovieClip_class)) != NULL) {
		MovieClip_gotoAndStop((MovieClip *)self, any_str(as3_str_substr(AS3_NN(const char *, AS3_NN(MovieClip *, ((MovieClip *)as3_cast((void *)(DisplayObject_get_parent((DisplayObject *)self)), &MovieClip_class)))->name), 1, 0x7fffffff)), NULL);
		self->mouseEnabled = false;
		self->mouseChildren = false;
	}
	return ANY_UNDEF;
}

bool _0_44_inited;
void _0_44_static_init(void)
{
	if (_0_44_inited)
		return;
	_0_44_inited = true;
	MovieClip_static_init();
}
