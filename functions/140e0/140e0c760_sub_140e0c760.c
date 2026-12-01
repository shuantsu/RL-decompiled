/* sub_140e0c760 @ 0x140e0c760
 * 4480 bytes, 97 blocks, 928 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6390, unwind sub_1419f63d0, unwind sub_1419f63f0, unwind sub_1419f6400, unwind sub_1419f6410, unwind sub_1419f6420
 * calls:
 *   0x140e0c7d5 sub_140324c10
 *   0x140e0c7f8 memcpy (import)
 *   0x140e0c832 sub_140324c10
 *   0x140e0c855 memcpy (import)
 *   0x140e0c88d sub_140324c10
 *   0x140e0c8af memcpy (import)
 *   0x140e0c8e4 sub_140324c10
 *   0x140e0c905 memcpy (import)
 *   0x140e0c93a sub_140324c10
 *   0x140e0c95b memcpy (import)
 *   0x140e0c990 sub_140324c10
 *   0x140e0c9b1 memcpy (import)
 *   0x140e0c9e6 sub_140324c10
 *   0x140e0ca07 memcpy (import)
 *   0x140e0ca3c sub_140324c10
 *   0x140e0ca5d memcpy (import)
 *   0x140e0ca92 sub_140324c10
 *   0x140e0cab3 memcpy (import)
 *   0x140e0cae8 sub_140324c10
 *   0x140e0cb09 memcpy (import)
 *   0x140e0cb3e sub_140324c10
 *   0x140e0cb5f memcpy (import)
 *   0x140e0cb94 sub_140324c10
 *   0x140e0cbb5 memcpy (import)
 *   0x140e0cbea sub_140324c10
 *   0x140e0cc0b memcpy (import)
 *   0x140e0cc4c sub_140324c10
 *   0x140e0cc73 memcpy (import)
 *   0x140e0ccb4 sub_140324c10
 *   0x140e0ccdb memcpy (import)
 *   0x140e0cd1f sub_140324c10
 *   0x140e0cd46 memcpy (import)
 *   0x140e0cd8a sub_140324c10
 *   0x140e0cdb1 memcpy (import)
 *   0x140e0cdf2 sub_140324c10
 *   0x140e0ce19 memcpy (import)
 *   0x140e0ce5d sub_140324c10
 *   0x140e0ce84 memcpy (import)
 *   0x140e0cec8 sub_140324c10
 *   0x140e0ceef memcpy (import)
 *   0x140e0cf33 sub_140324c10
 *   0x140e0cf5a memcpy (import)
 *   0x140e0cf9e sub_140324c10
 *   0x140e0cfc5 memcpy (import)
 *   0x140e0d009 sub_140324c10
 *   0x140e0d030 memcpy (import)
 *   0x140e0d074 sub_140324c10
 *   0x140e0d09b memcpy (import)
 *   0x140e0d0df sub_140324c10
 *   0x140e0d106 memcpy (import)
 *   0x140e0d14a sub_140324c10
 *   0x140e0d171 memcpy (import)
 *   0x140e0d1b5 sub_140324c10
 *   0x140e0d1dc memcpy (import)
 *   0x140e0d220 sub_140324c10
 *   0x140e0d247 memcpy (import)
 *   0x140e0d28b sub_140324c10
 *   0x140e0d2b2 memcpy (import)
 *   0x140e0d2f6 sub_140324c10
 *   0x140e0d31d memcpy (import)
 *   0x140e0d361 sub_140324c10
 *   0x140e0d388 memcpy (import)
 *   0x140e0d3cc sub_140324c10
 *   0x140e0d3f3 memcpy (import)
 *   0x140e0d437 sub_140324c10
 *   0x140e0d45e memcpy (import)
 *   0x140e0d4a2 sub_140324c10
 *   0x140e0d4c9 memcpy (import)
 *   0x140e0d50d sub_140324c10
 *   0x140e0d534 memcpy (import)
 *   0x140e0d578 sub_140324c10
 *   0x140e0d59f memcpy (import)
 *   0x140e0d5e3 sub_140324c10
 *   0x140e0d60a memcpy (import)
 *   0x140e0d64e sub_140324c10
 *   0x140e0d675 memcpy (import)
 *   0x140e0d6b9 sub_140324c10
 *   0x140e0d6e0 memcpy (import)
 *   0x140e0d6f6 sub_14038f5c0
 *   0x140e0d742 sub_14038f5c0
 *   0x140e0d762 sub_140e71720
 *   0x140e0d7b2 sub_140e0c120
 *   0x140e0d7cf void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140e0d7ed sub_14038f5c0
 *   0x140e0d845 sub_14038f5c0
 *   0x140e0d863 sub_140e71720
 *   0x140e0d8ab sub_140e410a0
 *   0x140e0d8be __security_check_cookie
 * structure: 48 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e58810 u"format"
 *   0x141e58820 u"token"
 *   0x141e58830 u"version"
 *   0x141e58840 u"compname"
 *   0x141e58858 u"changelist"
 *   0x141e58870 u"features"
 *   0x141e58888 u"netmode"
 *   0x141e58898 u"isclient"
 *   0x141e588b0 u"provider"
 *   0x141e588c8 u"serverid"
 *   0x141e588e0 u"machineid"
 *   0x141e588f8 u"region"
 *   0x141e58908 u"state"
 *   0x141e58918 u"playlist"
 *   0x141e58978 u"age"
 *   0x141e58980 u"isexiting"
 *   (23 more)
 * interface:
 *   signature: i64@rax sub_140e0c760(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0c120_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140e0c760_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_140e0c760_32 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* struct s_140e0c760_33 * */
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0c760_0) == 128, "");

struct s_140e0c760_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e0c760_32 * */
    uint64_t f0x8_64; /* struct s_140e0c760_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0c760_32) == 16, "");

struct s_140e0c760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e0c760_33 * */
    uint64_t f0x8_64; /* struct s_140e0c760_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0c760_33) == 16, "");

// 0x140e0c760 sub_140e0c760 (4480 bytes)
// likely: the result (heuristic)
struct s_140e0c760_0 *sub_140e0c760(struct s_140e0c760_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37,
        v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75,
        v77, v80, v83, v86, v87, v88, v90, v93;
    int32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50, v52, v54, v56, v58, v60, v62, v64, v66, v68, v70, v72, v74, v76,
        v78;
    struct s_140e0c760_32 *v79;
    void *v81, *v82, *v84, *v91, *v92, *v94;
    struct s_140e0c760_33 *v85;
    int64_t v89;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint32_t local_3d8;
    uint64_t local_3d0;
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint64_t local_3b8;
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint32_t local_3a8;
    uint64_t local_3a0;
    uint32_t local_398;
    uint32_t local_394;
    uint32_t local_390;
    uint64_t local_388;
    uint32_t local_380;
    uint32_t local_37c;
    uint32_t local_378;
    uint64_t local_370;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint64_t local_358;
    uint32_t local_350;
    uint32_t local_34c;
    uint32_t local_348;
    uint64_t local_340;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_330;
    uint64_t local_328;
    uint32_t local_320;
    uint32_t local_31c;
    uint32_t local_318;
    uint64_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint64_t local_2f8;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint64_t local_2e0;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint64_t local_298;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint64_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint64_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint64_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];

    local_3f0 = (uint64_t)a1;
    local_3e8 = (uint64_t)a1;
    local_3d8 = 0;
    local_3f8 = (uint64_t)&local_3d0;
    local_3d0 = 0;
    local_3c8 = 7;
    local_3c4 = 7;
    v1 = sub_140324c10(0, 14, 8) /* likely */;
    local_3d0 = v1;
    v2 = local_3c8;
    if (v2 != 0) {
        memcpy(v1, u"format", (int64_t)v2 << 1) /* likely */;
    }
    local_3c0 = 1;
    local_3f8 = (uint64_t)&local_3b8;
    local_3b8 = 0;
    local_3b0 = 6;
    local_3ac = 6;
    v3 = sub_140324c10(0, 12, 8) /* likely */;
    local_3b8 = v3;
    v4 = local_3b0;
    if (v4 != 0) {
        memcpy(v3, u"token", (int64_t)v4 << 1) /* likely */;
    }
    local_3a8 = 2;
    local_3f8 = (uint64_t)&local_3a0;
    local_3a0 = 0;
    local_398 = 8;
    local_394 = 8;
    v5 = sub_140324c10(0, 16, 8) /* likely */;
    local_3a0 = v5;
    v6 = local_398;
    if (v6 != 0) {
        memcpy(v5, u"version", (int64_t)v6 << 1) /* likely */;
    }
    local_390 = 3;
    local_3f8 = (uint64_t)&local_388;
    local_388 = 0;
    local_380 = 9;
    local_37c = 9;
    v7 = sub_140324c10(0, 18, 8) /* likely */;
    local_388 = v7;
    v8 = local_380;
    if (v8 != 0) {
        memcpy(v7, u"compname", (int64_t)v8 << 1) /* likely */;
    }
    local_378 = 4;
    local_3f8 = (uint64_t)&local_370;
    local_370 = 0;
    local_368 = 11;
    local_364 = 11;
    v9 = sub_140324c10(0, 22, 8) /* likely */;
    local_370 = v9;
    v10 = local_368;
    if (v10 != 0) {
        memcpy(v9, u"changelist", (int64_t)v10 << 1) /* likely */;
    }
    local_360 = 5;
    local_3f8 = (uint64_t)&local_358;
    local_358 = 0;
    local_350 = 9;
    local_34c = 9;
    v11 = sub_140324c10(0, 18, 8) /* likely */;
    local_358 = v11;
    v12 = local_350;
    if (v12 != 0) {
        memcpy(v11, u"features", (int64_t)v12 << 1) /* likely */;
    }
    local_348 = 6;
    local_3f8 = (uint64_t)&local_340;
    local_340 = 0;
    local_338 = 8;
    local_334 = 8;
    v13 = sub_140324c10(0, 16, 8) /* likely */;
    local_340 = v13;
    v14 = local_338;
    if (v14 != 0) {
        memcpy(v13, u"netmode", (int64_t)v14 << 1) /* likely */;
    }
    local_330 = 7;
    local_3f8 = (uint64_t)&local_328;
    local_328 = 0;
    local_320 = 9;
    local_31c = 9;
    v15 = sub_140324c10(0, 18, 8) /* likely */;
    local_328 = v15;
    v16 = local_320;
    if (v16 != 0) {
        memcpy(v15, u"isclient", (int64_t)v16 << 1) /* likely */;
    }
    local_318 = 8;
    local_3f8 = (uint64_t)&local_310;
    local_310 = 0;
    local_308 = 9;
    local_304 = 9;
    v17 = sub_140324c10(0, 18, 8) /* likely */;
    local_310 = v17;
    v18 = local_308;
    if (v18 != 0) {
        memcpy(v17, u"provider", (int64_t)v18 << 1) /* likely */;
    }
    local_300 = 9;
    local_3f8 = (uint64_t)&local_2f8;
    local_2f8 = 0;
    local_2f0 = 9;
    local_2ec = 9;
    v19 = sub_140324c10(0, 18, 8) /* likely */;
    local_2f8 = v19;
    v20 = local_2f0;
    if (v20 != 0) {
        memcpy(v19, u"serverid", (int64_t)v20 << 1) /* likely */;
    }
    local_2e8 = 10;
    local_3f8 = (uint64_t)&local_2e0;
    local_2e0 = 0;
    local_2d8 = 10;
    local_2d4 = 10;
    v21 = sub_140324c10(0, 20, 8) /* likely */;
    local_2e0 = v21;
    v22 = local_2d8;
    if (v22 != 0) {
        memcpy(v21, u"machineid", (int64_t)v22 << 1) /* likely */;
    }
    local_2d0 = 11;
    local_3f8 = (uint64_t)&local_2c8;
    local_2c8 = 0;
    local_2c0 = 7;
    local_2bc = 7;
    v23 = sub_140324c10(0, 14, 8) /* likely */;
    local_2c8 = v23;
    v24 = local_2c0;
    if (v24 != 0) {
        memcpy(v23, u"region", (int64_t)v24 << 1) /* likely */;
    }
    local_2b8 = 12;
    local_3f8 = (uint64_t)&local_2b0;
    local_2b0 = 0;
    local_2a8 = 6;
    local_2a4 = 6;
    v25 = sub_140324c10(0, 12, 8) /* likely */;
    local_2b0 = v25;
    v26 = local_2a8;
    if (v26 != 0) {
        memcpy(v25, u"state", (int64_t)v26 << 1) /* likely */;
    }
    local_2a0 = 13;
    local_3f8 = (uint64_t)&local_298;
    local_298 = 0;
    local_290 = 9;
    local_28c = 9;
    v27 = sub_140324c10(0, 18, 8) /* likely */;
    local_298 = v27;
    v28 = local_290;
    if (v28 != 0) {
        memcpy(v27, u"playlist", (int64_t)v28 << 1) /* likely */;
    }
    local_288 = 14;
    local_3f8 = (uint64_t)&local_280;
    local_280 = 0;
    local_278 = 4;
    local_274 = 4;
    v29 = sub_140324c10(0, 8, 8) /* likely */;
    local_280 = v29;
    v30 = local_278;
    if (v30 != 0) {
        memcpy(v29, u"age", (int64_t)v30 << 1) /* likely */;
    }
    local_270 = 15;
    local_3f8 = (uint64_t)&local_268;
    local_268 = 0;
    local_260 = 10;
    local_25c = 10;
    v31 = sub_140324c10(0, 20, 8) /* likely */;
    local_268 = v31;
    v32 = local_260;
    if (v32 != 0) {
        memcpy(v31, u"isexiting", (int64_t)v32 << 1) /* likely */;
    }
    local_258 = 16;
    local_3f8 = (uint64_t)&local_250;
    local_250 = 0;
    local_248 = 5;
    local_244 = 5;
    v33 = sub_140324c10(0, 10, 8) /* likely */;
    local_250 = v33;
    v34 = local_248;
    if (v34 != 0) {
        memcpy(v33, u"isgc", (int64_t)v34 << 1) /* likely */;
    }
    local_240 = 17;
    local_3f8 = (uint64_t)&local_238;
    local_238 = 0;
    local_230 = 4;
    local_22c = 4;
    v35 = sub_140324c10(0, 8, 8) /* likely */;
    local_238 = v35;
    v36 = local_230;
    if (v36 != 0) {
        memcpy(v35, u"map", (int64_t)v36 << 1) /* likely */;
    }
    local_228 = 18;
    local_3f8 = (uint64_t)&local_220;
    local_220 = 0;
    local_218 = 18;
    local_214 = 18;
    v37 = sub_140324c10(0, 36, 8) /* likely */;
    local_220 = v37;
    v38 = local_218;
    if (v38 != 0) {
        memcpy(v37, u"eos-vmem-reserved", (int64_t)v38 << 1) /* likely */;
    }
    local_210 = 19;
    local_3f8 = (uint64_t)&local_208;
    local_208 = 0;
    local_200 = 19;
    local_1fc = 19;
    v39 = sub_140324c10(0, 38, 8) /* likely */;
    local_208 = v39;
    v40 = local_200;
    if (v40 != 0) {
        memcpy(v39, u"eos-vmem-committed", (int64_t)v40 << 1) /* likely */;
    }
    local_1f8 = 20;
    local_3f8 = (uint64_t)&local_1f0;
    local_1f0 = 0;
    local_1e8 = 13;
    local_1e4 = 13;
    v41 = sub_140324c10(0, 26, 8) /* likely */;
    local_1f0 = v41;
    v42 = local_1e8;
    if (v42 != 0) {
        memcpy(v41, u"nnx-is-ounce", (int64_t)v42 << 1) /* likely */;
    }
    local_1e0 = 21;
    local_3f8 = (uint64_t)&local_1d8;
    local_1d8 = 0;
    local_1d0 = 23;
    local_1cc = 23;
    v43 = sub_140324c10(0, 46, 8) /* likely */;
    local_1d8 = v43;
    v44 = local_1d0;
    if (v44 != 0) {
        memcpy(v43, u"nnx-total-physical-mem", (int64_t)v44 << 1) /* likely */;
    }
    local_1c8 = 22;
    local_3f8 = (uint64_t)&local_1c0;
    local_1c0 = 0;
    local_1b8 = 13;
    local_1b4 = 13;
    v45 = sub_140324c10(0, 26, 8) /* likely */;
    local_1c0 = v45;
    v46 = local_1b8;
    if (v46 != 0) {
        memcpy(v45, u"nnx-max-vmem", (int64_t)v46 << 1) /* likely */;
    }
    local_1b0 = 23;
    local_3f8 = (uint64_t)&local_1a8;
    local_1a8 = 0;
    local_1a0 = 21;
    local_19c = 21;
    v47 = sub_140324c10(0, 42, 8) /* likely */;
    local_1a8 = v47;
    v48 = local_1a0;
    if (v48 != 0) {
        memcpy(v47, u"nnx-shader-pool-size", (int64_t)v48 << 1) /* likely */;
    }
    local_198 = 24;
    local_3f8 = (uint64_t)&local_190;
    local_190 = 0;
    local_188 = 21;
    local_184 = 21;
    v49 = sub_140324c10(0, 42, 8) /* likely */;
    local_190 = v49;
    v50 = local_188;
    if (v50 != 0) {
        memcpy(v49, u"nnx-shader-pool-used", (int64_t)v50 << 1) /* likely */;
    }
    local_180 = 25;
    local_3f8 = (uint64_t)&local_178;
    local_178 = 0;
    local_170 = 21;
    local_16c = 21;
    v51 = sub_140324c10(0, 42, 8) /* likely */;
    local_178 = v51;
    v52 = local_170;
    if (v52 != 0) {
        memcpy(v51, u"nnx-buffer-pool-size", (int64_t)v52 << 1) /* likely */;
    }
    local_168 = 26;
    local_3f8 = (uint64_t)&local_160;
    local_160 = 0;
    local_158 = 21;
    local_154 = 21;
    v53 = sub_140324c10(0, 42, 8) /* likely */;
    local_160 = v53;
    v54 = local_158;
    if (v54 != 0) {
        memcpy(v53, u"nnx-buffer-pool-used", (int64_t)v54 << 1) /* likely */;
    }
    local_150 = 27;
    local_3f8 = (uint64_t)&local_148;
    local_148 = 0;
    local_140 = 27;
    local_13c = 27;
    v55 = sub_140324c10(0, 54, 8) /* likely */;
    local_148 = v55;
    v56 = local_140;
    if (v56 != 0) {
        memcpy(v55, u"nnx-rendertarget-pool-size", (int64_t)v56 << 1) /* likely */;
    }
    local_138 = 28;
    local_3f8 = (uint64_t)&local_130;
    local_130 = 0;
    local_128 = 27;
    local_124 = 27;
    v57 = sub_140324c10(0, 54, 8) /* likely */;
    local_130 = v57;
    v58 = local_128;
    if (v58 != 0) {
        memcpy(v57, u"nnx-rendertarget-pool-used", (int64_t)v58 << 1) /* likely */;
    }
    local_120 = 29;
    local_3f8 = (uint64_t)&local_118;
    local_118 = 0;
    local_110 = 22;
    local_10c = 22;
    v59 = sub_140324c10(0, 44, 8) /* likely */;
    local_118 = v59;
    v60 = local_110;
    if (v60 != 0) {
        memcpy(v59, u"nnx-texture-pool-size", (int64_t)v60 << 1) /* likely */;
    }
    local_108 = 30;
    local_3f8 = (uint64_t)&local_100;
    local_100 = 0;
    local_f8 = 22;
    local_f4 = 22;
    v61 = sub_140324c10(0, 44, 8) /* likely */;
    local_100 = v61;
    v62 = local_f8;
    if (v62 != 0) {
        memcpy(v61, u"nnx-texture-pool-used", (int64_t)v62 << 1) /* likely */;
    }
    local_f0 = 31;
    local_3f8 = (uint64_t)&local_e8;
    local_e8 = 0;
    local_e0 = 12;
    local_dc = 12;
    v63 = sub_140324c10(0, 24, 8) /* likely */;
    local_e8 = v63;
    v64 = local_e0;
    if (v64 != 0) {
        memcpy(v63, u"environment", (int64_t)v64 << 1) /* likely */;
    }
    local_d8 = 32;
    local_3f8 = (uint64_t)&local_d0;
    local_d0 = 0;
    local_c8 = 18;
    local_c4 = 18;
    v65 = sub_140324c10(0, 36, 8) /* likely */;
    local_d0 = v65;
    v66 = local_c8;
    if (v66 != 0) {
        memcpy(v65, u"orbis-is-prospero", (int64_t)v66 << 1) /* likely */;
    }
    local_c0 = 33;
    local_3f8 = (uint64_t)&local_b8;
    local_b8 = 0;
    local_b0 = 13;
    local_ac = 13;
    v67 = sub_140324c10(0, 26, 8) /* likely */;
    local_b8 = v67;
    v68 = local_b0;
    if (v68 != 0) {
        memcpy(v67, u"orbis-is-neo", (int64_t)v68 << 1) /* likely */;
    }
    local_a8 = 34;
    local_3f8 = (uint64_t)&local_a0;
    local_a0 = 0;
    local_98 = 10;
    local_94 = 10;
    v69 = sub_140324c10(0, 20, 8) /* likely */;
    local_a0 = v69;
    v70 = local_98;
    if (v70 != 0) {
        memcpy(v69, u"gpu-model", (int64_t)v70 << 1) /* likely */;
    }
    local_90 = 35;
    local_3f8 = (uint64_t)&local_88;
    local_88 = 0;
    local_80 = 11;
    local_7c = 11;
    v71 = sub_140324c10(0, 22, 8) /* likely */;
    local_88 = v71;
    v72 = local_80;
    if (v72 != 0) {
        memcpy(v71, u"gpu-device", (int64_t)v72 << 1) /* likely */;
    }
    local_78 = 36;
    local_3f8 = (uint64_t)&local_70;
    local_70 = 0;
    local_68 = 11;
    local_64 = 11;
    v73 = sub_140324c10(0, 22, 8) /* likely */;
    local_70 = v73;
    v74 = local_68;
    if (v74 != 0) {
        memcpy(v73, u"gpu-driver", (int64_t)v74 << 1) /* likely */;
    }
    local_60 = 37;
    local_3f8 = (uint64_t)&local_58;
    local_58 = 0;
    local_50 = 26;
    local_4c = 26;
    v75 = sub_140324c10(0, 52, 8) /* likely */;
    local_58 = v75;
    v76 = local_50;
    if (v76 != 0) {
        memcpy(v75, u"gpu-device-removed-reason", (int64_t)v76 << 1) /* likely */;
    }
    local_48 = 38;
    local_3f8 = (uint64_t)&local_40;
    local_40 = 0;
    local_38 = 21;
    local_34 = 21;
    v77 = sub_140324c10(0, 42, 8) /* likely */;
    local_40 = v77;
    v78 = local_38;
    if (v78 != 0) {
        memcpy(v77, u"gpu-device-lost-site", (int64_t)v78 << 1) /* likely */;
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    v79 = (struct s_140e0c760_32 *)sub_14038f5c0(40) /* likely */;
    v79->f0x0_64 = (uint64_t)v79;
    v79->f0x8_64 = (uint64_t)v79;
    a1->f0x8_64 = (uint64_t)v79;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 7;
    a1->f0x38_64 = 8;
    a1->f0x0_32 = 0x3f800000;
    v80 = a1->f0x8_64;
    v81 = (void *)sub_14038f5c0(128) /* likely */;
    v82 = (void *)a1->f0x18_64;
    v83 = (int64_t)(a1->f0x28_64 - (uint64_t)v82) >> 3;
    if (v83 != 0) {
        sub_140e71720((void *)a1 + 24, v82, v83);
    }
    a1->f0x18_64 = (uint64_t)v81;
    v84 = v81 + 128;
    a1->f0x20_64 = (uint64_t)v84;
    a1->f0x28_64 = (uint64_t)v84;
    while (v81 != v84) {
        *(uint64_u *)v81 = v80;
        v81 = v81 + 8;
    }
    sub_140e0c120(a1, &local_3d8, local_30);
    eh_vector_destructor_iterator(&local_3d8, 24, 39, sub_1402e27f0);
    local_3f8 = (uint64_t)&a1->f0x40_32;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    v85 = (struct s_140e0c760_33 *)sub_14038f5c0(72) /* likely */;
    v85->f0x0_64 = (uint64_t)v85;
    v85->f0x8_64 = (uint64_t)v85;
    a1->f0x48_64 = (uint64_t)v85;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 7;
    a1->f0x78_64 = 8;
    a1->f0x40_32 = 0x3f800000;
    v86 = a1->f0x48_64;
    v87 = a1->f0x58_64;
    v88 = a1->f0x60_64;
    v89 = v88 - v87;
    if ((uint64_t)(v89 >> 3) > 15) {
        v90 = v87 > v88 ? 0 : (uint64_t)(v89 + 7) >> 3;
        if (v90 == 0) {
            sub_140e410a0(a1);
            return a1;
        }
        while (v90 != 0) {
            *(uint64_u *)v87 = v86;
            v90 = v90 - 1;
            v87 = v87 + 8;
        }
    } else {
        v91 = (void *)sub_14038f5c0(128) /* likely */;
        v92 = (void *)a1->f0x58_64;
        v93 = (int64_t)(a1->f0x68_64 - (uint64_t)v92) >> 3;
        if (v93 != 0) {
            sub_140e71720((void *)a1 + 88, v92, v93);
        }
        a1->f0x58_64 = (uint64_t)v91;
        v94 = v91 + 128;
        a1->f0x60_64 = (uint64_t)v94;
        a1->f0x68_64 = (uint64_t)v94;
        while (v91 != v94) {
            *(uint64_u *)v91 = v86;
            v91 = v91 + 8;
        }
    }
    sub_140e410a0(a1);
    return a1;
}
