/* grow_cube_v2_fla/_SOUND_STAGE_8.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT _SOUND_STAGE_8_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_mouseHitTest = (void *)DisplayObject_mouseHitTest,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef _SOUND_STAGE_8_gcRefs[] = {
	{(uint16_t)offsetof(_SOUND_STAGE_8, _dyn), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _listeners), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _dispatchTarget), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, name), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _mask), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _maskOwner), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _parent), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, loadedBy), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, blendMode), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, filters), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, scrollRect), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, opaqueBackground), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, accessibilityProperties), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, scale9Grid), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _clipBd), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _filterBd), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _cacheBd), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _ct), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, focusRect), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, contextMenu), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _children), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, hitArea), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, soundTransform), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _graphics), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _swfShow), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _swfDraw), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _labelNames), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _labelFrames), 0},
	{(uint16_t)offsetof(_SOUND_STAGE_8, _scripts), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, currentScene), 1},
	{(uint16_t)offsetof(_SOUND_STAGE_8, scenes), 0},
};
const As3Class _SOUND_STAGE_8_class = {
	"_SOUND_STAGE_8", &MovieClip_class, (void *(*)(void))_SOUND_STAGE_8_new,
	.gvt = &_SOUND_STAGE_8_gvt,
	.gcRefs = _SOUND_STAGE_8_gcRefs,
	.gcRefCount = 31,
};

_SOUND_STAGE_8 *_SOUND_STAGE_8_new(void)
{
	if (!_SOUND_STAGE_8_inited)
		_SOUND_STAGE_8_static_init();
	_SOUND_STAGE_8 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &_SOUND_STAGE_8_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	_SOUND_STAGE_8_ctor(self);
	return self;
}

void _SOUND_STAGE_8_ctor(_SOUND_STAGE_8 *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	MovieClip_addFrameScript((MovieClip *)self, LIST(any_num(0), any_fn(self, (void *)_SOUND_STAGE_8_frame1), any_num(3), any_fn(self, (void *)_SOUND_STAGE_8_frame4), any_num(4), any_fn(self, (void *)_SOUND_STAGE_8_frame5), any_num(19), any_fn(self, (void *)_SOUND_STAGE_8_frame20), any_num(24), any_fn(self, (void *)_SOUND_STAGE_8_frame25), any_num(30), any_fn(self, (void *)_SOUND_STAGE_8_frame31), any_num(37), any_fn(self, (void *)_SOUND_STAGE_8_frame38)));
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

Any _SOUND_STAGE_8_frame1(_SOUND_STAGE_8 *self)
{
	AS3_SELF(self);
	MovieClip_gotoAndStop((MovieClip *)self, any_str("lvl0"), NULL);
	return ANY_UNDEF;
}

Any _SOUND_STAGE_8_frame4(_SOUND_STAGE_8 *self)
{
	AS3_SELF(self);
	(SoundMixer_inited ? (void)0 : SoundMixer_static_init()), SoundMixer_stopAll();
	return ANY_UNDEF;
}

Any _SOUND_STAGE_8_frame5(_SOUND_STAGE_8 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any _SOUND_STAGE_8_frame20(_SOUND_STAGE_8 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any _SOUND_STAGE_8_frame25(_SOUND_STAGE_8 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any _SOUND_STAGE_8_frame31(_SOUND_STAGE_8 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

Any _SOUND_STAGE_8_frame38(_SOUND_STAGE_8 *self)
{
	AS3_SELF(self);
	MovieClip_stop((MovieClip *)self);
	return ANY_UNDEF;
}

bool _SOUND_STAGE_8_inited;
void _SOUND_STAGE_8_static_init(void)
{
	if (_SOUND_STAGE_8_inited)
		return;
	_SOUND_STAGE_8_inited = true;
	MovieClip_static_init();
}
