/* title.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT title_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_nativeHears = (void *)EventDispatcher_nativeHears,
	.EventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef title_gcRefs[] = {
	{(uint16_t)offsetof(title, _dyn), 0},
	{(uint16_t)offsetof(title, _listeners), 1},
	{(uint16_t)offsetof(title, _dispatchTarget), 1},
	{(uint16_t)offsetof(title, _pcm), 0},
	{(uint16_t)offsetof(title, url), 0},
	{(uint16_t)offsetof(title, id3), 0},
};
const As3Class title_class = {
	"title", &Sound_class, (void *(*)(void))title_new,
	.gvt = &title_gvt,
	.gcRefs = title_gcRefs,
	.gcRefCount = 6,
};

title *title_new(void)
{
	if (!title_inited)
		title_static_init();
	title *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &title_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	title_ctor(self);
	return self;
}

void title_ctor(title *self)
{
	SUPER(Sound_ctor((Sound *)self, NULL, NULL));
	Sound_loadEmbedded((Sound *)self, "_assets/1_title.mp3");
}

bool title_inited;
void title_static_init(void)
{
	if (title_inited)
		return;
	title_inited = true;
	Sound_static_init();
}
