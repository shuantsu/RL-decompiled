/* sub_14015d470 @ 0x14015d470
 * 2758 bytes, 1 blocks, 471 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015d4a9 sub_1403a6150
 *   0x14015d4dd sub_1403a6150
 *   0x14015d511 sub_1403a6150
 *   0x14015d545 sub_1403a6150
 *   0x14015d579 sub_1403a6150
 *   0x14015d5ad sub_1403a6150
 *   0x14015d5e1 sub_1403a6150
 *   0x14015d615 sub_1403a6150
 *   0x14015d649 sub_1403a6150
 *   0x14015d67d sub_1403a6150
 *   0x14015d6b1 sub_1403a6150
 *   0x14015d6e5 sub_1403a6150
 *   0x14015d719 sub_1403a6150
 *   0x14015d74d sub_1403a6150
 *   0x14015d781 sub_1403a6150
 *   0x14015d7b5 sub_1403a6150
 *   0x14015d7e9 sub_1403a6150
 *   0x14015d820 sub_1403a6150
 *   0x14015d857 sub_1403a6150
 *   0x14015d88e sub_1403a6150
 *   0x14015d8c5 sub_1403a6150
 *   0x14015d8fc sub_1403a6150
 *   0x14015d933 sub_1403a6150
 *   0x14015d96a sub_1403a6150
 *   0x14015d9a1 sub_1403a6150
 *   0x14015d9d6 sub_1403a6150
 *   0x14015da0b sub_1403a6150
 *   0x14015da40 sub_1403a6150
 *   0x14015da75 sub_1403a6150
 *   0x14015daaa sub_1403a6150
 *   0x14015dadf sub_1403a6150
 *   0x14015db14 sub_1403a6150
 *   0x14015db49 sub_1403a6150
 *   0x14015db7e sub_1403a6150
 *   0x14015dbb3 sub_1403a6150
 *   0x14015dbe8 sub_1403a6150
 *   0x14015dc1d sub_1403a6150
 *   0x14015dc52 sub_1403a6150
 *   0x14015dc87 sub_1403a6150
 *   0x14015dcbc sub_1403a6150
 *   0x14015dcf1 sub_1403a6150
 *   0x14015dd26 sub_1403a6150
 *   0x14015dd5b sub_1403a6150
 *   0x14015dd90 sub_1403a6150
 *   0x14015ddc5 sub_1403a6150
 *   0x14015ddfa sub_1403a6150
 *   0x14015de2f sub_1403a6150
 *   0x14015de64 sub_1403a6150
 *   0x14015de99 sub_1403a6150
 *   0x14015dece sub_1403a6150
 *   0x14015df0d sub_1402e17e0
 *   0x14015df19 atexit
 *   0x14015df28 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a6b3a8 u"PrimeUpdate29"
 *   0x141a6b3c8 u"PrimeUpdate30"
 *   0x141a6b3e8 u"PrimeUpdate31"
 *   0x141a6b408 u"PrimeUpdate32"
 *   0x141a6b428 u"PrimeUpdate33"
 *   0x141a6b448 u"PrimeUpdate34"
 *   0x141a6b468 u"PrimeUpdate35"
 *   0x141a6b488 u"PrimeUpdate35B"
 *   0x141a6b4a8 u"PrimeUpdate35C"
 *   0x141a6b4c8 u"PrimeUpdate36"
 *   0x141a6b4e8 u"PrimeUpdate36_1"
 *   0x141a6b508 u"PrimeUpdate36_2"
 *   0x141a6b528 u"PrimeUpdate37"
 *   0x141a6b548 u"PrimeUpdate37_1"
 *   0x141a6b568 u"PrimeUpdate37_2"
 *   0x141a6b588 u"PrimeUpdate38"
 *   (34 more)
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423db400 g_1423db400 arg
 * interface:
 *   signature: void sub_14015d470()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

// 0x14015d470 sub_14015d470 (2758 bytes)
// likely: that there is no result (heuristic)
void sub_14015d470(void)
{
    uint8_t local_5c8[32];
    uint32_t local_5a8;
    uint32_t local_5a4;
    uint32_t local_5a0;
    uint32_t local_59c;
    uint32_t local_598;
    uint32_t local_594;
    uint32_t local_590;
    uint32_t local_58c;
    uint32_t local_588;
    uint32_t local_584;
    uint32_t local_580;
    uint32_t local_57c;
    uint32_t local_578;
    uint32_t local_574;
    uint32_t local_570;
    uint32_t local_56c;
    uint32_t local_568;
    uint32_t local_564;
    uint32_t local_560;
    uint32_t local_55c;
    uint32_t local_558;
    uint32_t local_554;
    uint32_t local_550;
    uint32_t local_54c;
    uint32_t local_548;
    uint32_t local_544;
    uint32_t local_540;
    uint32_t local_53c;
    uint32_t local_538;
    uint32_t local_534;
    uint32_t local_530;
    uint32_t local_52c;
    uint32_t local_528;
    uint32_t local_524;
    uint32_t local_520;
    uint32_t local_51c;
    uint32_t local_518;
    uint32_t local_514;
    uint32_t local_510;
    uint32_t local_50c;
    uint32_t local_508;
    uint32_t local_504;
    uint32_t local_500;
    uint32_t local_4fc;
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint32_t local_4e8;
    uint32_t local_4e4;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint8_t local_4c8[8];
    uint8_t local_4c0[8];
    uint8_t local_4b8[8];
    uint8_t local_4b0[8];
    uint8_t local_4a8[8];
    uint8_t local_4a0[8];
    uint8_t local_498[8];
    uint8_t local_490[8];
    uint8_t local_488[8];
    uint8_t local_480[8];
    uint8_t local_478[8];
    uint8_t local_470[8];
    uint8_t local_468[8];
    uint8_t local_460[8];
    uint8_t local_458[8];
    uint8_t local_450[8];
    uint8_t local_448[8];
    uint8_t local_440[8];
    uint8_t local_438[8];
    uint8_t local_430[8];
    uint8_t local_428[8];
    uint8_t local_420[8];
    uint8_t local_418[8];
    uint8_t local_410[8];
    uint8_t local_408[8];
    uint8_t local_400[8];
    uint8_t local_3f8[8];
    uint8_t local_3f0[8];
    uint8_t local_3e8[8];
    uint8_t local_3e0[8];
    uint8_t local_3d8[8];
    uint8_t local_3d0[8];
    uint8_t local_3c8[8];
    uint8_t local_3c0[8];
    uint8_t local_3b8[8];
    uint8_t local_3b0[8];
    uint8_t local_3a8[8];
    uint8_t local_3a0[8];
    uint8_t local_398[8];
    uint8_t local_390[8];
    uint8_t local_388[8];
    uint8_t local_380[8];
    uint8_t local_378[8];
    uint8_t local_370[8];
    uint8_t local_368[8];
    uint8_t local_360[8];
    uint8_t local_358[8];
    uint8_t local_350[8];
    uint8_t local_348[8];
    uint8_t local_340[8];
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_310;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_5c8;
    local_338 = sub_1403a6150(local_340, u"PrimeUpdate29", 1);
    local_5a8 = 2;
    local_330 = (uint64_t)&local_5a8;
    local_328 = sub_1403a6150(local_4c8, u"PrimeUpdate30", 1);
    local_5a4 = 23;
    local_320 = (uint64_t)&local_5a4;
    local_318 = sub_1403a6150(local_4c0, u"PrimeUpdate31", 1);
    local_5a0 = 47;
    local_310 = (uint64_t)&local_5a0;
    local_308 = sub_1403a6150(local_4b8, u"PrimeUpdate32", 1);
    local_59c = 65;
    local_300 = (uint64_t)&local_59c;
    local_2f8 = sub_1403a6150(local_4b0, u"PrimeUpdate33", 1);
    local_598 = 99;
    local_2f0 = (uint64_t)&local_598;
    local_2e8 = sub_1403a6150(local_4a8, u"PrimeUpdate34", 1);
    local_594 = 133;
    local_2e0 = (uint64_t)&local_594;
    local_2d8 = sub_1403a6150(local_4a0, u"PrimeUpdate35", 1);
    local_590 = 199;
    local_2d0 = (uint64_t)&local_590;
    local_2c8 = sub_1403a6150(local_498, u"PrimeUpdate35B", 1);
    local_58c = 218;
    local_2c0 = (uint64_t)&local_58c;
    local_2b8 = sub_1403a6150(local_490, u"PrimeUpdate35C", 1);
    local_2b0 = (uint64_t)&local_588;
    local_588 = 226;
    local_2a8 = sub_1403a6150(local_488, u"PrimeUpdate36", 1);
    local_584 = 227;
    local_2a0 = (uint64_t)&local_584;
    local_298 = sub_1403a6150(local_480, u"PrimeUpdate36_1", 1);
    local_580 = 261;
    local_290 = (uint64_t)&local_580;
    local_288 = sub_1403a6150(local_478, u"PrimeUpdate36_2", 1);
    local_57c = 268;
    local_280 = (uint64_t)&local_57c;
    local_278 = sub_1403a6150(local_470, u"PrimeUpdate37", 1);
    local_578 = 270;
    local_270 = (uint64_t)&local_578;
    local_268 = sub_1403a6150(local_468, u"PrimeUpdate37_1", 1);
    local_574 = 281;
    local_260 = (uint64_t)&local_574;
    local_258 = sub_1403a6150(local_460, u"PrimeUpdate37_2", 1);
    local_570 = 287;
    local_250 = (uint64_t)&local_570;
    local_248 = sub_1403a6150(local_458, u"PrimeUpdate38", 1);
    local_56c = 310;
    local_240 = (uint64_t)&local_56c;
    local_238 = sub_1403a6150(local_450, u"PrimeUpdate38_1", 1);
    local_568 = 326;
    local_230 = (uint64_t)&local_568;
    local_228 = sub_1403a6150(local_448, u"PrimeUpdate39", 1);
    local_220 = (uint64_t)&local_564;
    local_564 = 341;
    local_218 = sub_1403a6150(local_440, u"PrimeUpdate39_1", 1);
    local_560 = 360;
    local_210 = (uint64_t)&local_560;
    local_208 = sub_1403a6150(local_438, u"PrimeUpdate40", 1);
    local_55c = 380;
    local_200 = (uint64_t)&local_55c;
    local_1f8 = sub_1403a6150(local_430, u"PrimeUpdate40_1", 1);
    local_558 = 411;
    local_1f0 = (uint64_t)&local_558;
    local_1e8 = sub_1403a6150(local_428, u"PrimeUpdate41", 1);
    local_554 = 427;
    local_1e0 = (uint64_t)&local_554;
    local_1d8 = sub_1403a6150(local_420, u"PrimeUpdate42", 1);
    local_550 = 443;
    local_1d0 = (uint64_t)&local_550;
    local_1c8 = sub_1403a6150(local_418, u"PrimeUpdate43", 1);
    local_54c = 461;
    local_1c0 = (uint64_t)&local_54c;
    local_1b8 = sub_1403a6150(local_410, u"PrimeUpdate44", 1);
    local_548 = 486;
    local_1b0 = (uint64_t)&local_548;
    local_1a8 = sub_1403a6150(local_408, u"PrimeUpdate45", 1);
    local_544 = 502;
    local_1a0 = (uint64_t)&local_544;
    local_198 = sub_1403a6150(local_400, u"PrimeUpdate46", 1);
    local_190 = (uint64_t)&local_540;
    local_540 = 524;
    local_188 = sub_1403a6150(local_3f8, u"PrimeUpdate47", 1);
    local_53c = 543;
    local_180 = (uint64_t)&local_53c;
    local_178 = sub_1403a6150(local_3f0, u"PrimeUpdate48", 1);
    local_538 = 563;
    local_170 = (uint64_t)&local_538;
    local_168 = sub_1403a6150(local_3e8, u"PrimeUpdate49", 1);
    local_534 = 577;
    local_160 = (uint64_t)&local_534;
    local_158 = sub_1403a6150(local_3e0, u"PrimeUpdate50", 1);
    local_530 = 609;
    local_150 = (uint64_t)&local_530;
    local_148 = sub_1403a6150(local_3d8, u"PrimeUpdate51", 1);
    local_52c = 645;
    local_140 = (uint64_t)&local_52c;
    local_138 = sub_1403a6150(local_3d0, u"PrimeUpdate52", 1);
    local_528 = 705;
    local_130 = (uint64_t)&local_528;
    local_128 = sub_1403a6150(local_3c8, u"PrimeUpdate52_1", 1);
    local_524 = 752;
    local_120 = (uint64_t)&local_524;
    local_118 = sub_1403a6150(local_3c0, u"PrimeUpdate53", 1);
    local_520 = 764;
    local_110 = (uint64_t)&local_520;
    local_108 = sub_1403a6150(local_3b8, u"PrimeUpdate53_1", 1);
    local_100 = (uint64_t)&local_51c;
    local_51c = 820;
    local_f8 = sub_1403a6150(local_3b0, u"PrimeUpdate54", 1);
    local_518 = 830;
    local_f0 = (uint64_t)&local_518;
    local_e8 = sub_1403a6150(local_3a8, u"PrimeUpdate54_1", 1);
    local_514 = 860;
    local_e0 = (uint64_t)&local_514;
    local_d8 = sub_1403a6150(local_3a0, u"PrimeUpdate55", 1);
    local_510 = 887;
    local_d0 = (uint64_t)&local_510;
    local_c8 = sub_1403a6150(local_398, u"PrimeUpdate55_1", 1);
    local_50c = 917;
    local_c0 = (uint64_t)&local_50c;
    local_b8 = sub_1403a6150(local_390, u"PrimeUpdate56", 1);
    local_508 = 942;
    local_b0 = (uint64_t)&local_508;
    local_a8 = sub_1403a6150(local_388, u"PrimeUpdate56_1", 1);
    local_504 = 972;
    local_a0 = (uint64_t)&local_504;
    local_98 = sub_1403a6150(local_380, u"PrimeUpdate57", 1);
    local_500 = 988;
    local_90 = (uint64_t)&local_500;
    local_88 = sub_1403a6150(local_378, u"PrimeUpdate57_1", 1);
    local_4fc = 1021;
    local_80 = (uint64_t)&local_4fc;
    local_78 = sub_1403a6150(local_370, u"PrimeUpdate58", 1);
    local_70 = (uint64_t)&local_4f8;
    local_4f8 = 1038;
    local_68 = sub_1403a6150(local_368, u"PrimeUpdate58_1", 1);
    local_4f4 = 1063;
    local_60 = (uint64_t)&local_4f4;
    local_58 = sub_1403a6150(local_360, u"PrimeUpdate59", 1);
    local_4f0 = 1078;
    local_50 = (uint64_t)&local_4f0;
    local_48 = sub_1403a6150(local_358, u"PrimeUpdate59_1", 1);
    local_4ec = 1104;
    local_40 = (uint64_t)&local_4ec;
    local_38 = sub_1403a6150(local_350, u"PrimeUpdate60", 1);
    local_4e8 = 1118;
    local_30 = (uint64_t)&local_4e8;
    local_28 = sub_1403a6150(local_348, u"PrimeUpdate60_1", 1);
    local_4e4 = 1138;
    local_20 = (uint64_t)&local_4e4;
    local_4d8 = (uint64_t)&local_338;
    local_4d0 = (uint64_t)&local_18;
    sub_1402e17e0(&g_1423db400, &local_4d8);
    atexit(sub_141a02540);
    __security_check_cookie(local_18 ^ (uint64_t)local_5c8) /* likely */;
    return;
}
