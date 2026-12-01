/* class_141a8c8f8::vf4 @ 0x1402f2090
 * name: class_141a8c8f8::vf4 (vtable); C name class_141a8c8f8__vf4
 * 2662 bytes, 80 blocks, 586 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f20e2 sub_1403e3320
 *   0x1402f210d sub_140396550
 *   0x1402f212a wcsncmp (import)
 *   0x1402f2134 sub_140f7e220
 *   0x1402f2152 sub_1403963c0
 *   0x1402f2166 sub_14039fd60
 *   0x1402f2172 sub_14039f1e0
 *   0x1402f21a9 sub_140398300
 *   0x1402f21f1 (indirect)
 *   0x1402f21fc sub_14039caf0
 *   0x1402f220e sub_140397a90
 *   0x1402f223e sub_140398300
 *   0x1402f224c sub_140324820
 *   0x1402f2297 (indirect)
 *   0x1402f22ac sub_140324820
 *   0x1402f22bc (indirect)
 *   0x1402f22c9 sub_140324960
 *   0x1402f22e4 (indirect)
 *   0x1402f22f5 (indirect)
 *   0x1402f2300 sub_1402d8f80
 *   0x1402f2319 memcmp (import)
 *   0x1402f232d sub_140324960
 *   0x1402f233e memcpy (import)
 *   0x1402f2350 sub_1402dc8c0
 *   0x1402f2411 wcslen (import)
 *   0x1402f2436 sub_140324c10
 *   0x1402f2452 memcpy (import)
 *   0x1402f2614 sub_1402f6090
 *   0x1402f264a sub_14038f7b0
 *   0x1402f2664 sub_14039e730
 *   0x1402f2675 sub_140393630
 *   0x1402f26a7 sub_1402d2f70
 *   0x1402f26c5 sub_1402d7bd0
 *   0x1402f26e5 sub_140324c10
 *   0x1402f270a memcpy (import)
 *   0x1402f275e sub_140324c10
 *   0x1402f277e memcpy (import)
 *   0x1402f27a0 sub_140324c10
 *   0x1402f27bc memcpy (import)
 *   0x1402f27cc sub_140324820
 *   0x1402f27fb sub_140324820
 *   0x1402f2816 sub_140324820
 *   0x1402f2836 sub_140324820
 *   0x1402f28bd wcslen (import)
 *   0x1402f28e9 sub_140324c10
 *   0x1402f2901 memcpy (import)
 *   0x1402f2930 sub_1402e1be0
 *   0x1402f2949 sub_1402e4de0
 *   0x1402f2956 sub_1402e2410
 *   0x1402f2972 sub_140324820
 *   0x1402f2994 sub_1402e2410
 *   0x1402f29a4 sub_1402e40c0
 *   0x1402f29c3 sub_140324c10
 *   0x1402f29dd sub_1402ea2e0
 *   0x1402f29fc sub_140324820
 *   0x1402f2a45 sub_140324820
 *   0x1402f2a67 class_141a8c7b8::vf22
 *   0x1402f2a7d sub_140324820
 *   0x1402f2a94 sub_140324820
 *   0x1402f2ab4 sub_140324820
 *   0x1402f2ac6 sub_140324820
 *   0x1402f2ad6 __security_check_cookie
 * structure: 39 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a680b0 "xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx."
 *   0x141a69ad0 u"Language extension: %s"
 *   0x141a69b00 u"INLBLOB"
 *   0x141a69bd0 u"Coalesced filename %s not loaded"
 *   0x141a69c18 u"%sCoalesced_%s.bin"
 *   0x141a69c40 u"ENGLISHCOALESCED"
 *   0x141a69c68 u"INT"
 *   0x141a69c70 u"%sCoalesced_%s.bin"
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8a5b8 g_141a8a5b8 stored
 *   0x141a8c6a0 g_141a8c6a0 stored
 *   0x141a8c7b8 g_141a8c7b8 stored
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141a8c8f8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141a8c8f8 vtable_141a8c8f8 [code]
 * interface:
 *   signature: void class_141a8c8f8__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c8f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1402f2090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f2090_32) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402f2090_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f2090_33) == 12, "");

struct s_1402f2090_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f2090_34) == 12, "");

// 0x1402f2090 class_141a8c8f8__vf4 (2662 bytes)
// likely: that there is no result (heuristic)
void class_141a8c8f8__vf4(struct class_141a8c8f8 *this, uint64_t a2)
{
    uint64_t v1, v2, v8, v9, v11, v12, v16, v17, v26, v27, v28, v33, v34, v36, v37, v38, v39, v41, v42,
        v43, v44, v47, v48, v50, v51;
    uint32_t v3, v6, v18, v19, v20, v24, v30, v35;
    void *v4, *v7, *v10, *v13, *v14, *v15, *v40, *v45, *v46;
    struct s_1402f2090_32 *v5;
    int32_t v21, v25, v31, v32, v49;
    struct s_1402f2090_33 *v22;
    struct s_1402f2090_34 *v23;
    bool v29;
    uint64_t local_408;
    uint8_t local_400[8];
    uint32_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[8];
    uint64_t local_3e0;
    uint8_t local_3d8[8];
    uint64_t local_3d0;
    uint8_t local_3c8[8];
    uint64_t local_3c0;
    uint8_t local_3b8[8];
    uint8_t local_3b0[8];
    uint64_t local_3a8;
    uint8_t local_3a0[8];
    uint64_t local_398;
    uint8_t local_390[8];
    uint64_t local_388;
    uint64_t local_380;
    uint64_t local_378;
    uint32_t local_370;
    uint32_t local_36c;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint64_t local_35c;
    uint64_t local_354;
    uint32_t local_34c;
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint64_t local_33c;
    uint64_t local_334;
    uint64_t local_32c;
    uint64_t local_324;
    uint64_t local_31c;
    uint64_t local_314;
    uint64_t local_30c;
    uint64_t local_304;
    uint64_t local_2fc;
    uint64_t local_2f4;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint32_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint32_t local_2b8;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint8_t local_290[8];
    uint64_t local_288;
    uint64_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint64_t local_244;
    uint64_t local_23c;
    uint64_t local_234;
    uint64_t local_22c;
    uint64_t local_224;
    uint64_t local_218;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint64_t local_1ec;
    uint64_t local_1e4;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint64_t local_1cc;
    uint64_t local_1c4;
    uint64_t local_1bc;
    uint64_t local_1b4;
    uint64_t local_1ac;
    uint64_t local_1a4;
    uint64_t local_19c;
    uint64_t local_194;
    uint64_t local_18c;
    uint64_t local_184;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[112];

    local_158 = a2;
    local_3e0 = 0;
    *(uint64_u *)local_3d8 = 0;
    sub_1403e3320(&local_3c0);
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Language extension: %s", *(uint32_u *)local_3b8 != 0 ? local_3c0 : (uint64_t)&g_141a682c0) /* likely */;
    if (a2 == 0) {
        local_408 = 0;
        *(uint64_u *)local_400 = 0;
        v1 = sub_14039fd60();
        sub_14039f1e0((uint32_t)v1, &local_408);
        sub_140398300(&local_148, u"%sCoalesced_%s.bin", *(uint32_u *)local_400 != 0 ? local_408 : (uint64_t)&g_141a682c0, *(uint32_u *)local_3b8 != 0 ? local_3c0 : (uint64_t)&g_141a682c0) /* likely */;
        v2 = local_148;
        local_3e0 = v2;
        v3 = *(uint64_u *)local_140;
        *(uint32_u *)local_3d8 = v3;
        *(uint32_u *)&local_3d8[4] = *(uint32_u *)&local_140[4];
        v4 = *(ptr_u *)&g_1423b8e88;
        v5 = (struct s_1402f2090_32 *)VCALL(v4, 2)(v4, v3 != 0 ? v2 : (uint64_t)&g_141a682c0, 0, *(uint64_u *)&g_1422b1418) /* likely */;
        if (v5 != NULL) {
            if ((uint32_t)sub_140397a90(sub_14039caf0(), u"ENGLISHCOALESCED", 0) == 0) goto L_b9;
        }
        sub_140398300(&local_148, u"%sCoalesced_%s.bin", *(uint32_u *)local_400 != 0 ? local_408 : (uint64_t)&g_141a682c0, u"INT") /* likely */;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        v2 = local_148;
        local_3e0 = v2;
        v6 = *(uint32_u *)local_140;
        *(uint32_u *)local_3d8 = v6;
        *(uint32_u *)&local_3d8[4] = *(uint32_u *)&local_140[4];
        v3 = v6;
    L_b9:
        if (v5 == NULL) {
            v7 = *(ptr_u *)&g_1423b8e88;
            v5 = (struct s_1402f2090_32 *)VCALL(v7, 2)(v7, v3 != 0 ? v2 : (uint64_t)&g_141a682c0, 0, *(uint64_u *)&g_1422b1418) /* likely */;
        }
        *(uint64_u *)local_400 = 0;
        v8 = local_408;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_408 = 0;
        }
    } else if ((uint32_t)wcsncmp(a2, u"INLBLOB", 7) /* likely */ != 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Coalesced filename %s not loaded", a2) /* likely */;
        v5 = NULL;
        v3 = 0;
    } else {
        v5 = (struct s_1402f2090_32 *)sub_140f7e220();
        v3 = 0;
    }
    v9 = VCALL(v5, 12)(v5) /* likely */;
    v10 = (void *)sub_140324960((uint32_t)v9, 8) /* likely */;
    VCALL(v5, 1)(v5, v10, (uint32_t)v9) /* likely */;
    VCALL(v5, 0)(v5, 1) /* likely */;
    sub_1402d8f80(&local_148);
    v11 = memcmp(&local_148, "xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx.", 8) /* likely */;
    v12 = (int32_t)v9;
    if ((uint32_t)v11 == 0) {
        v13 = v10;
    } else {
        v13 = (void *)sub_140324960((uint32_t)v9, 8) /* likely */;
        memcpy(v13, v10, v12) /* likely */;
        sub_1402dc8c0(v13, (uint32_t)v9, &local_148);
    }
    v14 = (void *)local_3e0;
    v15 = v3 != 0 ? v14 : (void *)&g_141a682c0;
    local_370 = *(uint32_u *)&g_1422b5170;
    local_36c = 0;
    local_368 = *(uint32_u *)&g_1422b5178;
    local_364 = *(uint32_u *)&g_1424f20d8;
    local_35c = 0;
    local_354 = 0;
    local_33c = 0;
    local_348 = 1;
    local_344 = 1;
    local_340 = 1;
    local_334 = 0;
    local_32c = 0;
    local_324 = 0;
    local_31c = 0;
    local_314 = 1;
    local_30c = 0;
    local_304 = 0;
    local_2fc = 0;
    local_2f4 = 0;
    local_2e8 = (uint64_t)v10;
    local_2e0 = 0;
    local_2d8 = v12;
    local_2d0 = 1;
    local_360 = 1;
    local_34c = 0;
    local_378 = (uint64_t)&g_141a8c7b8;
    *(ptr_u *)local_3b0 = &local_2c8;
    if (v15 == NULL || *(uint16_u *)v15 == 0) {
        v16 = 0;
    } else {
        v16 = (uint32_t)wcslen(v15) /* likely */ + 1;
    }
    local_2c8 = 0;
    *(uint32_u *)local_2c0 = v16;
    *(uint32_u *)&local_2c0[4] = v16;
    if ((int32_t)v16 < 1) {
        v17 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
        local_2c8 = v17;
        v16 = *(uint32_u *)local_2c0;
    }
    if ((uint32_t)v16 != 0) {
        memcpy(v17, v15, (int64_t)(int32_t)v16 << 1) /* likely */;
    }
    local_2b8 = 0;
    v18 = *(uint32_u *)&g_1422b5170;
    local_200 = v18;
    local_1fc = 0;
    v19 = *(uint32_u *)&g_1422b5178;
    local_1f8 = v19;
    v20 = *(uint32_u *)&g_1424f20d8;
    local_1f4 = v20;
    local_1ec = 0;
    local_1e4 = 0;
    local_1cc = 0;
    local_1d8 = 1;
    local_1d4 = 1;
    local_1d0 = 1;
    local_1c4 = 0;
    local_1bc = 0;
    local_1b4 = 0;
    local_1ac = 0;
    local_1a4 = 1;
    local_19c = 0;
    local_194 = 0;
    local_18c = 0;
    local_184 = 0;
    local_208 = (uint64_t)&g_141a8c6a0;
    local_178 = (uint64_t)v13;
    local_170 = 0;
    local_168 = v12;
    local_160 = v10 != v13;
    local_1f0 = 1;
    local_1dc = 0;
    local_268 = 0;
    local_218 = (uint64_t)&local_208;
    local_2a0 = v18;
    local_29c = 0;
    local_298 = v19;
    local_294 = v20;
    *(uint64_u *)local_290 = 1;
    local_288 = 0;
    local_280 = 0;
    local_270 = 1;
    local_278 = 1;
    local_274 = 1;
    local_260 = 0;
    local_258 = 0;
    local_250 = 0;
    local_248 = 0;
    local_244 = 1;
    local_23c = 0;
    local_234 = 0;
    local_22c = 0;
    local_224 = 0;
    local_2a8 = (uint64_t)&g_141a8a5b8;
    local_3f8 = 0;
    sub_1402f6090(&local_208, &local_3f8, 4);
    if ((int32_t)local_3f8 >= 1) {
        local_398 = 0;
        v21 = 0;
        do {
            local_3f0 = 0;
            *(uint64_u *)local_3e8 = 0;
            sub_14038f7b0(&local_2a8, &local_3f0);
            if (local_158 != 0) {
                v22 = (struct s_1402f2090_33 *)sub_14039e730(&local_148);
                v23 = (struct s_1402f2090_34 *)sub_140393630(&local_3f0, &local_388);
                v24 = v23->f0x8_32;
                v25 = v22->f0x8_32;
                if (v24 == 0) {
                    local_3d0 = 0;
                    *(uint32_u *)local_3c8 = v25;
                    *(uint32_u *)&local_3c8[4] = v25;
                    if (v25 < 1) {
                        v26 = 0;
                        v27 = 0;
                    } else {
                        v26 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
                        local_3d0 = v26;
                        v27 = v26;
                    }
                    if (v25 == 0) {
                        v28 = v25;
                    } else {
                        memcpy(v26, v22->f0x0_64, (int64_t)v25 << 1) /* likely */;
                        v28 = v25;
                    }
                } else {
                    v29 = v25 == 0;
                    v30 = v29 ? v24 : v24 - 1;
                    sub_1402d2f70(&local_408, v22, v30);
                    v31 = *(uint32_u *)local_400 + v30;
                    *(uint32_u *)local_400 = v31;
                    v32 = *(uint32_u *)&local_400[4];
                    if (v31 <= v32) {
                        v33 = local_408;
                    } else {
                        v34 = sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 2);
                        *(uint32_u *)&local_400[4] = v34;
                        v33 = local_408;
                        if (v33 != 0 || (int32_t)v34 >= 1) {
                            v33 = sub_140324c10(v33, (uint32_t)(v34 << 1), 8) /* likely */;
                            local_408 = v33;
                        }
                    }
                    memcpy(v33 + ((int64_t)(v29 ? v25 : v25 - 1) << 1), v23->f0x0_64, (int64_t)(int32_t)v23->f0x8_32 << 1) /* likely */;
                    v26 = local_408;
                    local_3d0 = v26;
                    local_408 = 0;
                    v35 = *(uint32_u *)local_400;
                    *(uint32_u *)local_3c8 = v35;
                    *(uint32_u *)&local_3c8[4] = *(uint32_u *)&local_400[4];
                    *(uint64_u *)local_400 = 0;
                    v28 = v35;
                    v27 = v26;
                }
                local_3a8 = 0;
                *(uint32_u *)local_3a0 = v28;
                *(uint32_u *)&local_3a0[4] = v28;
                if ((int32_t)v28 < 1) {
                    v36 = 0;
                } else {
                    v36 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
                    local_3a8 = v36;
                }
                if ((uint32_t)v28 != 0) {
                    memcpy(v36, v26, (int64_t)(int32_t)v28 << 1) /* likely */;
                }
                v37 = local_3f0;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                }
                local_3f0 = v36;
                local_3a8 = 0;
                *(uint32_u *)local_3e8 = v28;
                *(uint32_u *)&local_3e8[4] = v28;
                *(uint64_u *)local_3a0 = 0;
                *(uint64_u *)local_3c8 = 0;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_3d0 = 0;
                }
                local_380 = 0;
                v38 = local_388;
                if (v38 != 0) {
                    sub_140324820(v38) /* likely */;
                    local_388 = 0;
                }
                *(uint64_u *)local_140 = 0;
                v39 = local_148;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                    local_148 = 0;
                }
            }
            local_150 = (uint64_t)&local_128;
            local_128 = 0;
            local_120 = 0;
            local_108 = 0;
            local_100 = 0;
            local_f8 = 0;
            local_e8 = 0;
            local_e0 = 0;
            local_d8 = 0;
            local_d0 = 0;
            if (*(uint32_u *)local_3e8 == 0) {
                v40 = (void *)&g_141a682c0;
                v41 = 0;
            } else {
                v40 = (void *)local_3f0;
                if (v40 == NULL) {
                    v41 = 0;
                } else if (*(uint16_u *)v40 == 0) {
                    v41 = 0;
                } else {
                    v41 = (uint32_t)(wcslen(v40) /* likely */ + 1);
                }
            }
            *(uint32_u *)local_390 = v41;
            *(uint32_u *)&local_390[4] = v41;
            if ((int32_t)v41 < 1) {
                v42 = 0;
            } else {
                v42 = sub_140324c10(0, (uint32_t)(v41 << 1), 8) /* likely */;
            }
            if ((uint32_t)v41 != 0) {
                memcpy(v42, v40, (int64_t)(int32_t)v41 << 1) /* likely */;
            }
            local_c8 = v42;
            *(uint32_u *)local_c0 = v41;
            *(uint32_u *)&local_c0[4] = v41;
            *(uint64_u *)local_390 = 0;
            sub_1402e1be0(local_b8, &local_128);
            sub_1402e4de0((void *)this + 8, local_3b0, &local_c8, 0);
            sub_1402e2410(local_b8);
            *(uint64_u *)local_c0 = 0;
            v43 = local_c8;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
            }
            v44 = (int64_t)*(int32_u *)local_3b0 * 120 + this->f0x8_64;
            *(uint64_u *)local_390 = 0;
            sub_1402e2410(&local_128);
            v45 = (void *)(v44 + 16);
            sub_1402e40c0(&local_2a8, v45);
            if (*(uint32_u *)local_290 != 0) {
                v46 = (void *)(v44 + 80);
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    *(uint64_u *)v46 = sub_140324c10(v47, 0, 8) /* likely */;
                }
                *(uint32_u *)(v44 + 88) = 0;
                sub_1402ea2e0(v45, *(uint32_u *)(v44 + 24) - *(uint32_u *)(v44 + 68), 0);
            }
            *(uint32_u *)(v44 + 100) = 1;
            *(uint64_u *)local_3e8 = 0;
            v48 = local_3f0;
            if (v48 != 0) {
                sub_140324820(v48) /* likely */;
                local_3f0 = 0;
            }
            v49 = v21 + 1;
            v21 = v49;
        } while (v21 < (int32_t)local_3f8);
        v14 = (void *)local_3e0;
    }
    local_2a8 = (uint64_t)&g_141a681c8;
    local_208 = (uint64_t)&g_141a8c6a0;
    if (local_160 != 0) {
        sub_140324820(local_178) /* likely */;
        local_178 = 0;
    }
    local_208 = (uint64_t)&g_141a681c8;
    local_378 = (uint64_t)&g_141a8c7b8;
    class_141a8c7b8__vf22((struct class_141a8c7b8 *)&local_378);
    *(uint64_u *)local_2c0 = 0;
    v50 = local_2c8;
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
        local_2c8 = 0;
    }
    local_378 = (uint64_t)&g_141a8c6a0;
    if (local_2d0 != 0) {
        sub_140324820(local_2e8) /* likely */;
        local_2e8 = 0;
    }
    local_378 = (uint64_t)&g_141a681c8;
    *(uint64_u *)local_3b8 = 0;
    v51 = local_3c0;
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
        local_3c0 = 0;
    }
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
