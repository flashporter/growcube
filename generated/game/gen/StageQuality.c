/* flash/display/StageQuality.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *StageQuality_LOW = "low";
const char *StageQuality_MEDIUM = "medium";
const char *StageQuality_HIGH = "high";
const char *StageQuality_BEST = "best";
const char *StageQuality_HIGH_8X8 = "8x8";
const char *StageQuality_HIGH_8X8_LINEAR = "8x8linear";
const char *StageQuality_HIGH_16X16 = "16x16";
const char *StageQuality_HIGH_16X16_LINEAR = "16x16linear";

const As3Class StageQuality_class = {
	"StageQuality", NULL, (void *(*)(void))StageQuality_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::StageQuality",
};

StageQuality *StageQuality_new(void)
{
	StageQuality *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StageQuality_class;
	StageQuality_fields((StageQuality *)self);
	StageQuality_ctor(self);
	return self;
}

void StageQuality_ctor(StageQuality *self)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void StageQuality_fields(StageQuality *self)
{
}

void StageQuality_static_init(void)
{
}
