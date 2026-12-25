/* flash/display/SwfSymbols.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

As3Dict *SwfSymbols__ids;

const As3Class SwfSymbols_class = {
	"SwfSymbols", NULL, (void *(*)(void))SwfSymbols_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
	.qualified = "flash.display::SwfSymbols",
};

SwfSymbols *SwfSymbols_new(void)
{
	if (!SwfSymbols_inited)
		SwfSymbols_static_init();
	SwfSymbols *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SwfSymbols_class;
	SwfSymbols_ctor(self);
	return self;
}

void SwfSymbols_ctor(SwfSymbols *self)
{
}

/* asked for every object that is made: the table is walked once for a class (GROW CUBE: 200 classes, 4% of its */
/* time in Azahar) */
int32_t SwfSymbols_idOf(Any o)
{
	Any made = ANY_NULL;
	Any id = ANY_UNDEF;
	made = dyn_get_site(&_dx1, &SwfSymbols_class, o, "constructor");
	id = Dict_get(SwfSymbols__ids, made);
	if (any_strict_eq(id, ANY_UNDEF)) {
		id = any_num(SwfSymbols_find(o));
		if (!any_is_null(made)) {
			Dict_set(SwfSymbols__ids, made, id);
		}
	}
	return AS3_INT(any_to_num(id));
	return 0;
}

int32_t SwfSymbols_find(Any o)
{
	int32_t id = 0;
	id = (-1);
	if (id < 0) {
		id = SwfSymbols_find0(o);
	}
	if (id < 0) {
		id = SwfSymbols_find1(o);
	}
	if (id < 0) {
		id = SwfSymbols_find2(o);
	}
	return id;
	return 0;
}

int32_t SwfSymbols_find0(Any o)
{
	if (as3_is(any_to_inst(o), &MEDAL_TOBIDASHI_class)) {
		return 8;
	}
	if (as3_is(any_to_inst(o), &Timeline_349_class)) {
		return 11;
	}
	if (as3_is(any_to_inst(o), &MEDAL_UP_class)) {
		return 13;
	}
	if (as3_is(any_to_inst(o), &LEVELUP_79_class)) {
		return 18;
	}
	if (as3_is(any_to_inst(o), &LEVEL_UP_class)) {
		return 20;
	}
	if (as3_is(any_to_inst(o), &LOADINGm_2_class)) {
		return 24;
	}
	if (as3_is(any_to_inst(o), &loading_m_1_class)) {
		return 28;
	}
	if (as3_is(any_to_inst(o), &Timeline_4_class)) {
		return 35;
	}
	if (as3_is(any_to_inst(o), &_SOUNDm_7_class)) {
		return 53;
	}
	if (as3_is(any_to_inst(o), &_SOUND_STAGE_8_class)) {
		return 57;
	}
	if (as3_is(any_to_inst(o), &Timeline_12_class)) {
		return 67;
	}
	if (as3_is(any_to_inst(o), &Timeline_21_class)) {
		return 71;
	}
	if (as3_is(any_to_inst(o), &Timeline_17_class)) {
		return 73;
	}
	if (as3_is(any_to_inst(o), &logo_eyezmaze_25_class)) {
		return 76;
	}
	if (as3_is(any_to_inst(o), &Timeline_22_class)) {
		return 78;
	}
	if (as3_is(any_to_inst(o), &Timeline_26_class)) {
		return 84;
	}
	if (as3_is(any_to_inst(o), &SEm_34_class)) {
		return 96;
	}
	if (as3_is(any_to_inst(o), &BGMm_37_class)) {
		return 98;
	}
	if (as3_is(any_to_inst(o), &Timeline_30_class)) {
		return 101;
	}
	if (as3_is(any_to_inst(o), &Timeline_40_class)) {
		return 106;
	}
	if (as3_is(any_to_inst(o), &Timeline_41_class)) {
		return 107;
	}
	if (as3_is(any_to_inst(o), &Timeline_43_class)) {
		return 108;
	}
	if (as3_is(any_to_inst(o), &_0_44_class)) {
		return 133;
	}
	if (as3_is(any_to_inst(o), &Timeline_39_class)) {
		return 142;
	}
	if (as3_is(any_to_inst(o), &_all_38_class)) {
		return 143;
	}
	if (as3_is(any_to_inst(o), &Timeline_61_class)) {
		return 163;
	}
	if (as3_is(any_to_inst(o), &Timeline_70_class)) {
		return 166;
	}
	if (as3_is(any_to_inst(o), &Timeline_72_class)) {
		return 171;
	}
	if (as3_is(any_to_inst(o), &LEVELUP_76_class)) {
		return 173;
	}
	if (as3_is(any_to_inst(o), &Timeline_71_class)) {
		return 175;
	}
	if (as3_is(any_to_inst(o), &Timeline_83_class)) {
		return 181;
	}
	if (as3_is(any_to_inst(o), &Timeline_81_class)) {
		return 182;
	}
	if (as3_is(any_to_inst(o), &Timeline_88_class)) {
		return 194;
	}
	if (as3_is(any_to_inst(o), &Timeline_85_class)) {
		return 196;
	}
	if (as3_is(any_to_inst(o), &Timeline_92_class)) {
		return 201;
	}
	if (as3_is(any_to_inst(o), &Timeline_94_class)) {
		return 206;
	}
	if (as3_is(any_to_inst(o), &Timeline_97_class)) {
		return 211;
	}
	if (as3_is(any_to_inst(o), &Timeline_101_class)) {
		return 216;
	}
	if (as3_is(any_to_inst(o), &Timeline_107_class)) {
		return 219;
	}
	if (as3_is(any_to_inst(o), &Timeline_105_class)) {
		return 221;
	}
	if (as3_is(any_to_inst(o), &Timeline_104_class)) {
		return 222;
	}
	if (as3_is(any_to_inst(o), &Timeline_100_class)) {
		return 223;
	}
	if (as3_is(any_to_inst(o), &Timeline_110_class)) {
		return 237;
	}
	if (as3_is(any_to_inst(o), &Timeline_115_class)) {
		return 243;
	}
	if (as3_is(any_to_inst(o), &Timeline_118_class)) {
		return 255;
	}
	if (as3_is(any_to_inst(o), &Timeline_124_class)) {
		return 281;
	}
	if (as3_is(any_to_inst(o), &Timeline_122_class)) {
		return 288;
	}
	if (as3_is(any_to_inst(o), &__91_class)) {
		return 291;
	}
	if (as3_is(any_to_inst(o), &Timeline_132_class)) {
		return 300;
	}
	if (as3_is(any_to_inst(o), &Timeline_139_class)) {
		return 313;
	}
	if (as3_is(any_to_inst(o), &Timeline_144_class)) {
		return 322;
	}
	if (as3_is(any_to_inst(o), &__90_class)) {
		return 325;
	}
	if (as3_is(any_to_inst(o), &Timeline_155_class)) {
		return 336;
	}
	if (as3_is(any_to_inst(o), &Timeline_150_class)) {
		return 343;
	}
	if (as3_is(any_to_inst(o), &__160_class)) {
		return 347;
	}
	if (as3_is(any_to_inst(o), &__163_class)) {
		return 352;
	}
	if (as3_is(any_to_inst(o), &__162_class)) {
		return 353;
	}
	if (as3_is(any_to_inst(o), &Timeline_165_class)) {
		return 354;
	}
	if (as3_is(any_to_inst(o), &__166_class)) {
		return 376;
	}
	if (as3_is(any_to_inst(o), &__167_class)) {
		return 379;
	}
	return (-1);
	return 0;
}

int32_t SwfSymbols_find1(Any o)
{
	if (as3_is(any_to_inst(o), &__174_class)) {
		return 395;
	}
	if (as3_is(any_to_inst(o), &Timeline_176_class)) {
		return 398;
	}
	if (as3_is(any_to_inst(o), &Timeline_178_class)) {
		return 399;
	}
	if (as3_is(any_to_inst(o), &Timeline_179_class)) {
		return 404;
	}
	if (as3_is(any_to_inst(o), &Timeline_180_class)) {
		return 413;
	}
	if (as3_is(any_to_inst(o), &Timeline_185_class)) {
		return 417;
	}
	if (as3_is(any_to_inst(o), &Timeline_186_class)) {
		return 418;
	}
	if (as3_is(any_to_inst(o), &Timeline_187_class)) {
		return 423;
	}
	if (as3_is(any_to_inst(o), &Timeline_177_class)) {
		return 426;
	}
	if (as3_is(any_to_inst(o), &__164_class)) {
		return 427;
	}
	if (as3_is(any_to_inst(o), &Timeline_192_class)) {
		return 433;
	}
	if (as3_is(any_to_inst(o), &Timeline_193_class)) {
		return 434;
	}
	if (as3_is(any_to_inst(o), &Timeline_159_class)) {
		return 436;
	}
	if (as3_is(any_to_inst(o), &Timeline_196_class)) {
		return 449;
	}
	if (as3_is(any_to_inst(o), &Timeline_198_class)) {
		return 452;
	}
	if (as3_is(any_to_inst(o), &Timeline_200_class)) {
		return 461;
	}
	if (as3_is(any_to_inst(o), &__194_class)) {
		return 462;
	}
	if (as3_is(any_to_inst(o), &Timeline_205_class)) {
		return 469;
	}
	if (as3_is(any_to_inst(o), &Timeline_204_class)) {
		return 474;
	}
	if (as3_is(any_to_inst(o), &Timeline_210_class)) {
		return 479;
	}
	if (as3_is(any_to_inst(o), &Timeline_203_class)) {
		return 480;
	}
	if (as3_is(any_to_inst(o), &Timeline_213_class)) {
		return 484;
	}
	if (as3_is(any_to_inst(o), &Timeline_215_class)) {
		return 487;
	}
	if (as3_is(any_to_inst(o), &Timeline_212_class)) {
		return 494;
	}
	if (as3_is(any_to_inst(o), &Timeline_220_class)) {
		return 495;
	}
	if (as3_is(any_to_inst(o), &__211_class)) {
		return 496;
	}
	if (as3_is(any_to_inst(o), &Timeline_221_class)) {
		return 500;
	}
	if (as3_is(any_to_inst(o), &Timeline_224_class)) {
		return 511;
	}
	if (as3_is(any_to_inst(o), &Timeline_236_class)) {
		return 530;
	}
	if (as3_is(any_to_inst(o), &Timeline_239_class)) {
		return 536;
	}
	if (as3_is(any_to_inst(o), &Timeline_237_class)) {
		return 537;
	}
	if (as3_is(any_to_inst(o), &__223_class)) {
		return 539;
	}
	if (as3_is(any_to_inst(o), &Timeline_247_class)) {
		return 563;
	}
	if (as3_is(any_to_inst(o), &Timeline_240_class)) {
		return 574;
	}
	if (as3_is(any_to_inst(o), &Timeline_253_class)) {
		return 576;
	}
	if (as3_is(any_to_inst(o), &Timeline_257_class)) {
		return 579;
	}
	if (as3_is(any_to_inst(o), &__255_class)) {
		return 580;
	}
	if (as3_is(any_to_inst(o), &Timeline_260_class)) {
		return 585;
	}
	if (as3_is(any_to_inst(o), &__258_class)) {
		return 587;
	}
	if (as3_is(any_to_inst(o), &Timeline_254_class)) {
		return 588;
	}
	if (as3_is(any_to_inst(o), &scpt__261_class)) {
		return 590;
	}
	if (as3_is(any_to_inst(o), &Timeline_262_class)) {
		return 592;
	}
	if (as3_is(any_to_inst(o), &Timeline_263_class)) {
		return 594;
	}
	if (as3_is(any_to_inst(o), &Timeline_264_class)) {
		return 596;
	}
	if (as3_is(any_to_inst(o), &Timeline_265_class)) {
		return 598;
	}
	if (as3_is(any_to_inst(o), &Timeline_266_class)) {
		return 600;
	}
	if (as3_is(any_to_inst(o), &Timeline_267_class)) {
		return 602;
	}
	if (as3_is(any_to_inst(o), &scpt__268_class)) {
		return 604;
	}
	if (as3_is(any_to_inst(o), &scpt__269_class)) {
		return 606;
	}
	if (as3_is(any_to_inst(o), &scpt__270_class)) {
		return 607;
	}
	if (as3_is(any_to_inst(o), &Timeline_272_class)) {
		return 612;
	}
	if (as3_is(any_to_inst(o), &Timeline_274_class)) {
		return 616;
	}
	if (as3_is(any_to_inst(o), &Timeline_275_class)) {
		return 623;
	}
	if (as3_is(any_to_inst(o), &Timeline_273_class)) {
		return 625;
	}
	if (as3_is(any_to_inst(o), &Timeline_282_class)) {
		return 632;
	}
	if (as3_is(any_to_inst(o), &Timeline_291_class)) {
		return 651;
	}
	if (as3_is(any_to_inst(o), &Timeline_290_class)) {
		return 652;
	}
	if (as3_is(any_to_inst(o), &Timeline_294_class)) {
		return 665;
	}
	if (as3_is(any_to_inst(o), &Timeline_299_class)) {
		return 675;
	}
	if (as3_is(any_to_inst(o), &Timeline_304_class)) {
		return 684;
	}
	return (-1);
	return 0;
}

int32_t SwfSymbols_find2(Any o)
{
	if (as3_is(any_to_inst(o), &Timeline_310_class)) {
		return 695;
	}
	if (as3_is(any_to_inst(o), &Timeline_271_class)) {
		return 711;
	}
	if (as3_is(any_to_inst(o), &Timeline_323_class)) {
		return 718;
	}
	if (as3_is(any_to_inst(o), &Timeline_322_class)) {
		return 725;
	}
	if (as3_is(any_to_inst(o), &Timeline_324_class)) {
		return 728;
	}
	if (as3_is(any_to_inst(o), &Timeline_325_class)) {
		return 733;
	}
	if (as3_is(any_to_inst(o), &Timeline_328_class)) {
		return 749;
	}
	if (as3_is(any_to_inst(o), &Timeline_332_class)) {
		return 762;
	}
	if (as3_is(any_to_inst(o), &Timeline_334_class)) {
		return 783;
	}
	if (as3_is(any_to_inst(o), &Timeline_337_class)) {
		return 823;
	}
	if (as3_is(any_to_inst(o), &Timeline_340_class)) {
		return 866;
	}
	if (as3_is(any_to_inst(o), &Timeline_342_class)) {
		return 872;
	}
	if (as3_is(any_to_inst(o), &Timeline_343_class)) {
		return 875;
	}
	if (as3_is(any_to_inst(o), &Timeline_344_class)) {
		return 876;
	}
	if (as3_is(any_to_inst(o), &Timeline_345_class)) {
		return 878;
	}
	if (as3_is(any_to_inst(o), &Timeline_338_class)) {
		return 879;
	}
	if (as3_is(any_to_inst(o), &all_60_class)) {
		return 881;
	}
	if (as3_is(any_to_inst(o), &MainTimeline_class)) {
		return 0;
	}
	return (-1);
	return 0;
}

DisplayObject *SwfSymbols_create(int32_t id)
{
	switch (id) {
	case 8:
		return (DisplayObject *)MEDAL_TOBIDASHI_new();
	case 11:
		return (DisplayObject *)Timeline_349_new();
	case 13:
		return (DisplayObject *)MEDAL_UP_new();
	case 18:
		return (DisplayObject *)LEVELUP_79_new();
	case 20:
		return (DisplayObject *)LEVEL_UP_new();
	case 24:
		return (DisplayObject *)LOADINGm_2_new();
	case 28:
		return (DisplayObject *)loading_m_1_new();
	case 35:
		return (DisplayObject *)Timeline_4_new();
	case 53:
		return (DisplayObject *)_SOUNDm_7_new();
	case 57:
		return (DisplayObject *)_SOUND_STAGE_8_new();
	case 67:
		return (DisplayObject *)Timeline_12_new();
	case 71:
		return (DisplayObject *)Timeline_21_new();
	case 73:
		return (DisplayObject *)Timeline_17_new();
	case 76:
		return (DisplayObject *)logo_eyezmaze_25_new();
	case 78:
		return (DisplayObject *)Timeline_22_new();
	case 84:
		return (DisplayObject *)Timeline_26_new();
	case 96:
		return (DisplayObject *)SEm_34_new();
	case 98:
		return (DisplayObject *)BGMm_37_new();
	case 101:
		return (DisplayObject *)Timeline_30_new();
	case 106:
		return (DisplayObject *)Timeline_40_new();
	case 107:
		return (DisplayObject *)Timeline_41_new();
	case 108:
		return (DisplayObject *)Timeline_43_new();
	case 133:
		return (DisplayObject *)_0_44_new();
	case 142:
		return (DisplayObject *)Timeline_39_new();
	case 143:
		return (DisplayObject *)_all_38_new();
	case 163:
		return (DisplayObject *)Timeline_61_new();
	case 166:
		return (DisplayObject *)Timeline_70_new();
	case 171:
		return (DisplayObject *)Timeline_72_new();
	case 173:
		return (DisplayObject *)LEVELUP_76_new();
	case 175:
		return (DisplayObject *)Timeline_71_new();
	case 181:
		return (DisplayObject *)Timeline_83_new();
	case 182:
		return (DisplayObject *)Timeline_81_new();
	case 194:
		return (DisplayObject *)Timeline_88_new();
	case 196:
		return (DisplayObject *)Timeline_85_new();
	case 201:
		return (DisplayObject *)Timeline_92_new();
	case 206:
		return (DisplayObject *)Timeline_94_new();
	case 211:
		return (DisplayObject *)Timeline_97_new();
	case 216:
		return (DisplayObject *)Timeline_101_new();
	case 219:
		return (DisplayObject *)Timeline_107_new();
	case 221:
		return (DisplayObject *)Timeline_105_new();
	case 222:
		return (DisplayObject *)Timeline_104_new();
	case 223:
		return (DisplayObject *)Timeline_100_new();
	case 237:
		return (DisplayObject *)Timeline_110_new();
	case 243:
		return (DisplayObject *)Timeline_115_new();
	case 255:
		return (DisplayObject *)Timeline_118_new();
	case 281:
		return (DisplayObject *)Timeline_124_new();
	case 288:
		return (DisplayObject *)Timeline_122_new();
	case 291:
		return (DisplayObject *)__91_new();
	case 300:
		return (DisplayObject *)Timeline_132_new();
	case 313:
		return (DisplayObject *)Timeline_139_new();
	case 322:
		return (DisplayObject *)Timeline_144_new();
	case 325:
		return (DisplayObject *)__90_new();
	case 336:
		return (DisplayObject *)Timeline_155_new();
	case 343:
		return (DisplayObject *)Timeline_150_new();
	case 347:
		return (DisplayObject *)__160_new();
	case 352:
		return (DisplayObject *)__163_new();
	case 353:
		return (DisplayObject *)__162_new();
	case 354:
		return (DisplayObject *)Timeline_165_new();
	case 376:
		return (DisplayObject *)__166_new();
	case 379:
		return (DisplayObject *)__167_new();
	case 395:
		return (DisplayObject *)__174_new();
	case 398:
		return (DisplayObject *)Timeline_176_new();
	case 399:
		return (DisplayObject *)Timeline_178_new();
	case 404:
		return (DisplayObject *)Timeline_179_new();
	case 413:
		return (DisplayObject *)Timeline_180_new();
	case 417:
		return (DisplayObject *)Timeline_185_new();
	case 418:
		return (DisplayObject *)Timeline_186_new();
	case 423:
		return (DisplayObject *)Timeline_187_new();
	case 426:
		return (DisplayObject *)Timeline_177_new();
	case 427:
		return (DisplayObject *)__164_new();
	case 433:
		return (DisplayObject *)Timeline_192_new();
	case 434:
		return (DisplayObject *)Timeline_193_new();
	case 436:
		return (DisplayObject *)Timeline_159_new();
	case 449:
		return (DisplayObject *)Timeline_196_new();
	case 452:
		return (DisplayObject *)Timeline_198_new();
	case 461:
		return (DisplayObject *)Timeline_200_new();
	case 462:
		return (DisplayObject *)__194_new();
	case 469:
		return (DisplayObject *)Timeline_205_new();
	case 474:
		return (DisplayObject *)Timeline_204_new();
	case 479:
		return (DisplayObject *)Timeline_210_new();
	case 480:
		return (DisplayObject *)Timeline_203_new();
	case 484:
		return (DisplayObject *)Timeline_213_new();
	case 487:
		return (DisplayObject *)Timeline_215_new();
	case 494:
		return (DisplayObject *)Timeline_212_new();
	case 495:
		return (DisplayObject *)Timeline_220_new();
	case 496:
		return (DisplayObject *)__211_new();
	case 500:
		return (DisplayObject *)Timeline_221_new();
	case 511:
		return (DisplayObject *)Timeline_224_new();
	case 530:
		return (DisplayObject *)Timeline_236_new();
	case 536:
		return (DisplayObject *)Timeline_239_new();
	case 537:
		return (DisplayObject *)Timeline_237_new();
	case 539:
		return (DisplayObject *)__223_new();
	case 563:
		return (DisplayObject *)Timeline_247_new();
	case 574:
		return (DisplayObject *)Timeline_240_new();
	case 576:
		return (DisplayObject *)Timeline_253_new();
	case 579:
		return (DisplayObject *)Timeline_257_new();
	case 580:
		return (DisplayObject *)__255_new();
	case 585:
		return (DisplayObject *)Timeline_260_new();
	case 587:
		return (DisplayObject *)__258_new();
	case 588:
		return (DisplayObject *)Timeline_254_new();
	case 590:
		return (DisplayObject *)scpt__261_new();
	case 592:
		return (DisplayObject *)Timeline_262_new();
	case 594:
		return (DisplayObject *)Timeline_263_new();
	case 596:
		return (DisplayObject *)Timeline_264_new();
	case 598:
		return (DisplayObject *)Timeline_265_new();
	case 600:
		return (DisplayObject *)Timeline_266_new();
	case 602:
		return (DisplayObject *)Timeline_267_new();
	case 604:
		return (DisplayObject *)scpt__268_new();
	case 606:
		return (DisplayObject *)scpt__269_new();
	case 607:
		return (DisplayObject *)scpt__270_new();
	case 612:
		return (DisplayObject *)Timeline_272_new();
	case 616:
		return (DisplayObject *)Timeline_274_new();
	case 623:
		return (DisplayObject *)Timeline_275_new();
	case 625:
		return (DisplayObject *)Timeline_273_new();
	case 632:
		return (DisplayObject *)Timeline_282_new();
	case 651:
		return (DisplayObject *)Timeline_291_new();
	case 652:
		return (DisplayObject *)Timeline_290_new();
	case 665:
		return (DisplayObject *)Timeline_294_new();
	case 675:
		return (DisplayObject *)Timeline_299_new();
	case 684:
		return (DisplayObject *)Timeline_304_new();
	case 695:
		return (DisplayObject *)Timeline_310_new();
	case 711:
		return (DisplayObject *)Timeline_271_new();
	case 718:
		return (DisplayObject *)Timeline_323_new();
	case 725:
		return (DisplayObject *)Timeline_322_new();
	case 728:
		return (DisplayObject *)Timeline_324_new();
	case 733:
		return (DisplayObject *)Timeline_325_new();
	case 749:
		return (DisplayObject *)Timeline_328_new();
	case 762:
		return (DisplayObject *)Timeline_332_new();
	case 783:
		return (DisplayObject *)Timeline_334_new();
	case 823:
		return (DisplayObject *)Timeline_337_new();
	case 866:
		return (DisplayObject *)Timeline_340_new();
	case 872:
		return (DisplayObject *)Timeline_342_new();
	case 875:
		return (DisplayObject *)Timeline_343_new();
	case 876:
		return (DisplayObject *)Timeline_344_new();
	case 878:
		return (DisplayObject *)Timeline_345_new();
	case 879:
		return (DisplayObject *)Timeline_338_new();
	case 881:
		return (DisplayObject *)all_60_new();
		;
	}
	return NULL;
	return NULL;
}

/* the class a symbol is linked to: SwfTimeline.create asks for it to give the object its parent before */
/* its constructor body runs (DisplayObject.adoptingParent; T_SwfTimeline's SwfParentCase) */
const void *SwfSymbols_classOf(int32_t id)
{
	switch (id) {
	case 8:
		return &MEDAL_TOBIDASHI_class;
	case 11:
		return &Timeline_349_class;
	case 13:
		return &MEDAL_UP_class;
	case 18:
		return &LEVELUP_79_class;
	case 20:
		return &LEVEL_UP_class;
	case 24:
		return &LOADINGm_2_class;
	case 28:
		return &loading_m_1_class;
	case 35:
		return &Timeline_4_class;
	case 53:
		return &_SOUNDm_7_class;
	case 57:
		return &_SOUND_STAGE_8_class;
	case 67:
		return &Timeline_12_class;
	case 71:
		return &Timeline_21_class;
	case 73:
		return &Timeline_17_class;
	case 76:
		return &logo_eyezmaze_25_class;
	case 78:
		return &Timeline_22_class;
	case 84:
		return &Timeline_26_class;
	case 96:
		return &SEm_34_class;
	case 98:
		return &BGMm_37_class;
	case 101:
		return &Timeline_30_class;
	case 106:
		return &Timeline_40_class;
	case 107:
		return &Timeline_41_class;
	case 108:
		return &Timeline_43_class;
	case 133:
		return &_0_44_class;
	case 142:
		return &Timeline_39_class;
	case 143:
		return &_all_38_class;
	case 163:
		return &Timeline_61_class;
	case 166:
		return &Timeline_70_class;
	case 171:
		return &Timeline_72_class;
	case 173:
		return &LEVELUP_76_class;
	case 175:
		return &Timeline_71_class;
	case 181:
		return &Timeline_83_class;
	case 182:
		return &Timeline_81_class;
	case 194:
		return &Timeline_88_class;
	case 196:
		return &Timeline_85_class;
	case 201:
		return &Timeline_92_class;
	case 206:
		return &Timeline_94_class;
	case 211:
		return &Timeline_97_class;
	case 216:
		return &Timeline_101_class;
	case 219:
		return &Timeline_107_class;
	case 221:
		return &Timeline_105_class;
	case 222:
		return &Timeline_104_class;
	case 223:
		return &Timeline_100_class;
	case 237:
		return &Timeline_110_class;
	case 243:
		return &Timeline_115_class;
	case 255:
		return &Timeline_118_class;
	case 281:
		return &Timeline_124_class;
	case 288:
		return &Timeline_122_class;
	case 291:
		return &__91_class;
	case 300:
		return &Timeline_132_class;
	case 313:
		return &Timeline_139_class;
	case 322:
		return &Timeline_144_class;
	case 325:
		return &__90_class;
	case 336:
		return &Timeline_155_class;
	case 343:
		return &Timeline_150_class;
	case 347:
		return &__160_class;
	case 352:
		return &__163_class;
	case 353:
		return &__162_class;
	case 354:
		return &Timeline_165_class;
	case 376:
		return &__166_class;
	case 379:
		return &__167_class;
	case 395:
		return &__174_class;
	case 398:
		return &Timeline_176_class;
	case 399:
		return &Timeline_178_class;
	case 404:
		return &Timeline_179_class;
	case 413:
		return &Timeline_180_class;
	case 417:
		return &Timeline_185_class;
	case 418:
		return &Timeline_186_class;
	case 423:
		return &Timeline_187_class;
	case 426:
		return &Timeline_177_class;
	case 427:
		return &__164_class;
	case 433:
		return &Timeline_192_class;
	case 434:
		return &Timeline_193_class;
	case 436:
		return &Timeline_159_class;
	case 449:
		return &Timeline_196_class;
	case 452:
		return &Timeline_198_class;
	case 461:
		return &Timeline_200_class;
	case 462:
		return &__194_class;
	case 469:
		return &Timeline_205_class;
	case 474:
		return &Timeline_204_class;
	case 479:
		return &Timeline_210_class;
	case 480:
		return &Timeline_203_class;
	case 484:
		return &Timeline_213_class;
	case 487:
		return &Timeline_215_class;
	case 494:
		return &Timeline_212_class;
	case 495:
		return &Timeline_220_class;
	case 496:
		return &__211_class;
	case 500:
		return &Timeline_221_class;
	case 511:
		return &Timeline_224_class;
	case 530:
		return &Timeline_236_class;
	case 536:
		return &Timeline_239_class;
	case 537:
		return &Timeline_237_class;
	case 539:
		return &__223_class;
	case 563:
		return &Timeline_247_class;
	case 574:
		return &Timeline_240_class;
	case 576:
		return &Timeline_253_class;
	case 579:
		return &Timeline_257_class;
	case 580:
		return &__255_class;
	case 585:
		return &Timeline_260_class;
	case 587:
		return &__258_class;
	case 588:
		return &Timeline_254_class;
	case 590:
		return &scpt__261_class;
	case 592:
		return &Timeline_262_class;
	case 594:
		return &Timeline_263_class;
	case 596:
		return &Timeline_264_class;
	case 598:
		return &Timeline_265_class;
	case 600:
		return &Timeline_266_class;
	case 602:
		return &Timeline_267_class;
	case 604:
		return &scpt__268_class;
	case 606:
		return &scpt__269_class;
	case 607:
		return &scpt__270_class;
	case 612:
		return &Timeline_272_class;
	case 616:
		return &Timeline_274_class;
	case 623:
		return &Timeline_275_class;
	case 625:
		return &Timeline_273_class;
	case 632:
		return &Timeline_282_class;
	case 651:
		return &Timeline_291_class;
	case 652:
		return &Timeline_290_class;
	case 665:
		return &Timeline_294_class;
	case 675:
		return &Timeline_299_class;
	case 684:
		return &Timeline_304_class;
	case 695:
		return &Timeline_310_class;
	case 711:
		return &Timeline_271_class;
	case 718:
		return &Timeline_323_class;
	case 725:
		return &Timeline_322_class;
	case 728:
		return &Timeline_324_class;
	case 733:
		return &Timeline_325_class;
	case 749:
		return &Timeline_328_class;
	case 762:
		return &Timeline_332_class;
	case 783:
		return &Timeline_334_class;
	case 823:
		return &Timeline_337_class;
	case 866:
		return &Timeline_340_class;
	case 872:
		return &Timeline_342_class;
	case 875:
		return &Timeline_343_class;
	case 876:
		return &Timeline_344_class;
	case 878:
		return &Timeline_345_class;
	case 879:
		return &Timeline_338_class;
	case 881:
		return &all_60_class;
		;
	}
	return NULL;
	return NULL;
}

As3List *SwfSymbols_linked(void)
{
	return LIST(any_class(&title_class));
	return NULL;
}

bool SwfSymbols_inited;
/* the statements written in the class body (outside any function) */
static void SwfSymbols_static_block(void)
{
	SwfTimeline_symbolId = any_fn(NULL, (void *)SwfSymbols_idOf);
	SwfTimeline_symbolCreate = any_fn(NULL, (void *)SwfSymbols_create);
	SwfTimeline_symbolClass = any_fn(NULL, (void *)SwfSymbols_classOf);
	Sprite_swfAttach = any_fn(NULL, (void *)SwfTimeline_attach);
}

void SwfSymbols_static_init(void)
{
	if (SwfSymbols_inited)
		return;
	SwfSymbols_inited = true;
	SwfSymbols_static_block();
	SwfSymbols__ids = Dict_new();
}
