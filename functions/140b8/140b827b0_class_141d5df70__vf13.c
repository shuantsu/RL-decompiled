/* class_141d5df70::vf13 @ 0x140b827b0
 * name: class_141d5df70::vf13 (vtable); C name class_141d5df70__vf13
 * 2685 bytes, 110 blocks, 553 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd5b0, unwind sub_1419dd5d0, unwind sub_1419dd5f0, unwind sub_1419dd610, unwind sub_1419dd630, unwind sub_1419dd650, unwind sub_1419dd670, unwind sub_1419dd680 (+1)
 * calls:
 *   0x140b827e6 sub_1403b6a50
 *   0x140b827f6 sub_14043adc0
 *   0x140b82811 (indirect)
 *   0x140b82825 sub_1402d5bf0
 *   0x140b82858 sub_140324c10
 *   0x140b8287b (indirect)
 *   0x140b82889 sub_140b6fff0
 *   0x140b828a7 sub_140b70370
 *   0x140b828b7 sub_14043afe0
 *   0x140b828cd sub_140b759a0
 *   0x140b828e6 sub_1402d5bf0
 *   0x140b828f7 sub_1403010a0
 *   0x140b82915 sub_14038f5c0
 *   0x140b82927 class_141d5dce0::class_141d5dce0
 *   0x140b82943 sub_140b8ada0
 *   0x140b8296b sub_140b759a0
 *   0x140b82984 sub_1402d5bf0
 *   0x140b82995 sub_1403010a0
 *   0x140b829b5 sub_14038f5c0
 *   0x140b829c7 class_141d5dce0::class_141d5dce0
 *   0x140b829e6 sub_140b8ada0
 *   0x140b829fe sub_1405057c0
 *   0x140b82a2f sub_1402d5bf0
 *   0x140b82cb7 sub_140b8ada0
 *   0x140b82ccf sub_140324820
 *   0x140b82d04 sub_140324c10
 *   0x140b82d35 sub_1402dae00
 *   0x140b82d47 sub_140324820
 *   0x140b82d66 sub_140324820
 *   0x140b82d84 sub_140324820
 *   0x140b82db9 sub_140324c10
 *   0x140b82dea sub_1402dae00
 *   0x140b82dfc sub_140324820
 *   0x140b82e1b sub_140324820
 *   0x140b82e39 sub_140324820
 *   0x140b82e6e sub_140324c10
 *   0x140b82e9f sub_1402dae00
 *   0x140b82eb1 sub_140324820
 *   0x140b82ed0 sub_140324820
 *   0x140b82eef sub_140324820
 *   0x140b82f0d sub_140324820
 *   0x140b82f42 sub_140324c10
 *   0x140b82f73 sub_1402dae00
 *   0x140b82f85 sub_140324820
 *   0x140b82fa4 sub_140324820
 *   0x140b82fc3 sub_140324820
 *   0x140b82fe6 sub_140324820
 *   0x140b83005 sub_140324820
 *   0x140b83024 sub_140324820
 *   0x140b83043 sub_140324820
 *   0x140b83062 sub_140324820
 *   0x140b83081 sub_140324820
 *   0x140b830a0 sub_140324820
 *   0x140b830bc sub_140324820
 *   0x140b830d2 sub_140324820
 *   0x140b830e8 sub_140324820
 *   0x140b830fe sub_140324820
 *   0x140b83114 sub_140324820
 *   0x140b83122 class_141bb88a0::~class_141bb88a0
 *   0x140b8314f sub_1402d5bf0
 *   0x140b8317f sub_140b8ada0
 *   0x140b831ba sub_140300940
 *   0x140b831cd sub_1402d5bf0
 *   0x140b831e6 sub_140324820
 *   0x140b831fd (indirect)
 *   0x140b8320d __security_check_cookie
 * structure: 58 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 *   0x141d5dce0 g_141d5dce0 stored
 *   0x141d5df30 g_141d5df30 stored
 *   0x1422c2a40 g_1422c2a40 read 4
 * class: class_141d5df70 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: i64@rax class_141d5df70__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d5df70::vf61 at 0x140b7b2b5, through class_141d5df70::vf13
 */
struct s_140b827b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b827b0_1) == 36, "");

struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32, f0x284_32, f0x310_64, f0x318_32 */

struct class_141d5dce0; /* likely: a class, its layout is in types.h */

struct s_140b8ada0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d5bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b827b0 class_141d5df70__vf13 (2685 bytes)
// likely: the result (heuristic)
uint64_t class_141d5df70__vf13(struct class_141d5df70 *this, struct s_140b827b0_1 *a2)
{
    int32_t v1, v5, v6, v8, v11, v12, v43, v45, v48;
    uint64_t v2, v3, v4, v7, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v51;
    struct class_141d5dce0 *v9;
    struct class_141d5dce0 *v10;
    struct class_141d5dce0 *v46;
    struct class_141d5dce0 *v47;
    uint32_t v49;
    struct s_1402d5bf0_0 *v50;
    uint32_t local_3e8;
    uint64_t local_3e0;
    uint64_t local_3d8;
    uint8_t local_3d0[8];
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint64_t local_370;
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_350;
    uint32_t local_348;
    uint32_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint128_t local_318;
    uint64_t local_308;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint32_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint8_t local_1e0[16];
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_168[8];
    uint8_t local_160[16];
    uint64_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_110[16];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_90;
    uint32_t local_88;

    sub_1403b6a50(this, a2);
    sub_14043adc0(a2, (void *)this + 616);
    VCALL(a2, 6)(a2, (int64_t)(int32_t)this->f0x280_32, (int64_t)(int32_t)this->f0x284_32) /* likely */;
    sub_1402d5bf0(a2, (void *)this + 640, 4);
    if (a2->f0x18_32 != 0) {
        v1 = this->f0x280_32;
        this->f0x284_32 = v1;
        v2 = this->f0x278_64;
        if (v2 != 0 || v1 >= 1) {
            this->f0x278_64 = sub_140324c10(v2, (uint32_t)v1, 8) /* likely */;
        }
    }
    VCALL(a2, 1)(a2, this->f0x278_64, this->f0x280_32) /* likely */;
    sub_140b6fff0(a2, (void *)this + 688);
    if (a2->f0x1c_32 == 0 && a2->f0x18_32 == 0) {
        sub_140b70370(a2, (void *)this + 728);
    }
    sub_14043afe0(a2, (void *)this + 744);
    if ((int32_t)a2->f0x8_32 > 500) {
        if (a2->f0x18_32 == 0) {
            *(uint32_u *)local_3d0 = this->f0x318_32;
            sub_1402d5bf0(a2, local_3d0, 4);
            if ((int32_t)this->f0x318_32 < 1) {
                v3 = 0;
            } else {
                v4 = 0;
                v5 = 0;
                do {
                    sub_140b8ada0(a2, *(uint64_u *)(this->f0x310_64 + v4));
                    v6 = v5 + 1;
                    v4 = v4 + 8;
                    v5 = v6;
                } while (v5 < (int32_t)this->f0x318_32);
                v3 = 0;
            }
        } else {
            sub_140b759a0(this);
            local_3e8 = 0;
            sub_1402d5bf0(a2, &local_3e8, 4);
            sub_1403010a0((void *)this + 784, local_3e8);
            if ((int32_t)this->f0x318_32 >= 1) {
                v7 = 0;
                v8 = 0;
                do {
                    v9 = (struct class_141d5dce0 *)sub_14038f5c0(856) /* likely */;
                    *(ptr_u *)local_3d0 = v9;
                    if (v9 == NULL) {
                        v10 = NULL;
                    } else {
                        v10 = (struct class_141d5dce0 *)class_141d5dce0__ctor(v9);
                    }
                    *(ptr_u *)(v7 + this->f0x310_64) = v10;
                    sub_140b8ada0(a2, v10);
                    if (a2->f0x20_32 != 0) {
                        sub_1405057c0(v10, *(uint32_u *)&g_1422c2a40, 0);
                    }
                    v11 = v8 + 1;
                    v7 = v7 + 8;
                    v8 = v11;
                } while (v8 < (int32_t)this->f0x318_32);
            }
            if ((int32_t)a2->f0x8_32 > 710) {
                v3 = 0;
            } else {
                sub_1402d5bf0(a2, local_3d0, 4);
                if (*(int32_u *)local_3d0 < 1) {
                    v3 = 0;
                } else {
                    v12 = 0;
                    do {
                        local_3c0 = 0;
                        local_3b8 = 0;
                        local_3b0 = 0;
                        local_3a8 = 0;
                        local_3a0 = 0;
                        local_398 = 0;
                        local_3e0 = (uint64_t)&local_390;
                        local_390 = 0;
                        local_388 = 0;
                        local_370 = 0;
                        local_368 = 0;
                        local_360 = 0;
                        local_350 = 0;
                        local_348 = 0;
                        local_340 = 0;
                        local_338 = 0;
                        local_330 = 0;
                        local_328 = 0;
                        local_320 = 0;
                        local_318 = 0;
                        local_308 = 0;
                        local_2fc = 0;
                        local_2f8 = local_2f8 & 0xffffffc0;
                        local_2e8 = 1;
                        local_2e0 = 0xffffffff;
                        local_2d8 = 0;
                        local_2d0 = 0;
                        local_2c8 = 0;
                        local_2c0 = 0;
                        local_2b8 = 0;
                        local_2b0 = 0;
                        local_2a8 = 0xffffffff;
                        local_2a0 = 0;
                        local_298 = 0;
                        local_290 = 0;
                        local_288 = 0;
                        local_280 = 0;
                        local_278 = 0;
                        local_270 = 0xffffffff;
                        local_268 = 0;
                        local_260 = 0;
                        local_258 = 0;
                        local_250 = 0;
                        local_248 = 0;
                        local_240 = 0;
                        local_238 = 0xffffffff;
                        local_230 = 0;
                        local_228 = 0;
                        local_220 = 0;
                        local_218 = 0;
                        local_210 = 0;
                        local_208 = 0;
                        local_3c8 = (uint64_t)&g_141d5dce0;
                        local_2f0 = (uint64_t)&g_141d5df30;
                        local_200 = 0;
                        local_1f8 = 0;
                        local_3e0 = (uint64_t)&local_1f0;
                        local_1f0 = 0;
                        *(uint64_u *)local_1e8 = 0;
                        local_1d0 = 0;
                        *(uint64_u *)local_1c8 = 0;
                        local_1c0 = 0;
                        local_1b0 = 0;
                        local_1a8 = 0;
                        local_198 = 0;
                        local_190 = 0;
                        local_188 = 0;
                        local_180 = 0;
                        local_178 = local_178 & 0xfffffffe;
                        local_174 = 0;
                        local_3e0 = (uint64_t)&local_170;
                        local_170 = 0;
                        *(uint64_u *)local_168 = 0;
                        local_150 = 0;
                        *(uint64_u *)local_148 = 0;
                        local_140 = 0;
                        local_130 = 0;
                        local_128 = 0;
                        local_3e0 = (uint64_t)&local_120;
                        local_120 = 0;
                        *(uint64_u *)local_118 = 0;
                        local_100 = 0;
                        *(uint64_u *)local_f8 = 0;
                        local_f0 = 0;
                        local_e0 = 0;
                        local_d8 = 0;
                        local_3e0 = (uint64_t)&local_d0;
                        local_d0 = 0;
                        *(uint64_u *)local_c8 = 0;
                        local_b0 = 0;
                        *(uint64_u *)local_a8 = 0;
                        local_a0 = 0;
                        local_90 = 0;
                        local_88 = 0;
                        sub_140b8ada0(a2, &local_3c8);
                        local_88 = 0;
                        v13 = local_90;
                        if (v13 != 0) {
                            sub_140324820(v13) /* likely */;
                            local_90 = 0;
                        }
                        *(uint32_u *)local_c8 = 0;
                        if (*(uint32_u *)&local_c8[4] != 0) {
                            *(uint32_u *)&local_c8[4] = 0;
                            v14 = local_d0;
                            if (v14 != 0) {
                                local_d0 = sub_140324c10(v14, 0, 8) /* likely */;
                            }
                        }
                        local_a0 = 0;
                        *(uint32_u *)local_a8 = 0;
                        if (*(uint32_u *)&local_a8[4] != 0) {
                            *(uint32_u *)&local_a8[4] = 0;
                            sub_1402dae00(local_c0, 0);
                        }
                        v15 = local_b0;
                        if (v15 != 0) {
                            sub_140324820(v15) /* likely */;
                            local_b0 = 0;
                        }
                        *(uint64_u *)local_c8 = 0;
                        v16 = local_d0;
                        if (v16 != 0) {
                            sub_140324820(v16) /* likely */;
                            local_d0 = 0;
                        }
                        local_d8 = 0;
                        v17 = local_e0;
                        if (v17 != 0) {
                            sub_140324820(v17) /* likely */;
                            local_e0 = 0;
                        }
                        *(uint32_u *)local_118 = 0;
                        if (*(uint32_u *)&local_118[4] != 0) {
                            *(uint32_u *)&local_118[4] = 0;
                            v18 = local_120;
                            if (v18 != 0) {
                                local_120 = sub_140324c10(v18, 0, 8) /* likely */;
                            }
                        }
                        local_f0 = 0;
                        *(uint32_u *)local_f8 = 0;
                        if (*(uint32_u *)&local_f8[4] != 0) {
                            *(uint32_u *)&local_f8[4] = 0;
                            sub_1402dae00(local_110, 0);
                        }
                        v19 = local_100;
                        if (v19 != 0) {
                            sub_140324820(v19) /* likely */;
                            local_100 = 0;
                        }
                        *(uint64_u *)local_118 = 0;
                        v20 = local_120;
                        if (v20 != 0) {
                            sub_140324820(v20) /* likely */;
                            local_120 = 0;
                        }
                        local_128 = 0;
                        v21 = local_130;
                        if (v21 != 0) {
                            sub_140324820(v21) /* likely */;
                            local_130 = 0;
                        }
                        *(uint32_u *)local_168 = 0;
                        if (*(uint32_u *)&local_168[4] != 0) {
                            *(uint32_u *)&local_168[4] = 0;
                            v22 = local_170;
                            if (v22 != 0) {
                                local_170 = sub_140324c10(v22, 0, 8) /* likely */;
                            }
                        }
                        local_140 = 0;
                        *(uint32_u *)local_148 = 0;
                        if (*(uint32_u *)&local_148[4] != 0) {
                            *(uint32_u *)&local_148[4] = 0;
                            sub_1402dae00(local_160, 0);
                        }
                        v23 = local_150;
                        if (v23 != 0) {
                            sub_140324820(v23) /* likely */;
                            local_150 = 0;
                        }
                        *(uint64_u *)local_168 = 0;
                        v24 = local_170;
                        if (v24 != 0) {
                            sub_140324820(v24) /* likely */;
                            local_170 = 0;
                        }
                        local_180 = 0;
                        v25 = local_188;
                        if (v25 != 0) {
                            sub_140324820(v25) /* likely */;
                            local_188 = 0;
                        }
                        local_1a8 = 0;
                        v26 = local_1b0;
                        if (v26 != 0) {
                            sub_140324820(v26) /* likely */;
                            local_1b0 = 0;
                        }
                        *(uint32_u *)local_1e8 = 0;
                        if (*(uint32_u *)&local_1e8[4] != 0) {
                            *(uint32_u *)&local_1e8[4] = 0;
                            v27 = local_1f0;
                            if (v27 != 0) {
                                local_1f0 = sub_140324c10(v27, 0, 8) /* likely */;
                            }
                        }
                        local_1c0 = 0;
                        *(uint32_u *)local_1c8 = 0;
                        if (*(uint32_u *)&local_1c8[4] != 0) {
                            *(uint32_u *)&local_1c8[4] = 0;
                            sub_1402dae00(local_1e0, 0);
                        }
                        v28 = local_1d0;
                        if (v28 != 0) {
                            sub_140324820(v28) /* likely */;
                            local_1d0 = 0;
                        }
                        *(uint64_u *)local_1e8 = 0;
                        v29 = local_1f0;
                        if (v29 != 0) {
                            sub_140324820(v29) /* likely */;
                            local_1f0 = 0;
                        }
                        local_1f8 = 0;
                        v30 = local_200;
                        if (v30 != 0) {
                            sub_140324820(v30) /* likely */;
                            local_200 = 0;
                        }
                        local_2f0 = (uint64_t)&g_141b984c0;
                        local_208 = 0;
                        v31 = local_210;
                        if (v31 != 0) {
                            sub_140324820(v31) /* likely */;
                            local_210 = 0;
                        }
                        local_218 = 0;
                        v32 = local_220;
                        if (v32 != 0) {
                            sub_140324820(v32) /* likely */;
                            local_220 = 0;
                        }
                        local_228 = 0;
                        v33 = local_230;
                        if (v33 != 0) {
                            sub_140324820(v33) /* likely */;
                            local_230 = 0;
                        }
                        local_240 = 0;
                        v34 = local_248;
                        if (v34 != 0) {
                            sub_140324820(v34) /* likely */;
                            local_248 = 0;
                        }
                        local_250 = 0;
                        v35 = local_258;
                        if (v35 != 0) {
                            sub_140324820(v35) /* likely */;
                            local_258 = 0;
                        }
                        local_260 = 0;
                        v36 = local_268;
                        if (v36 != 0) {
                            sub_140324820(v36) /* likely */;
                            local_268 = 0;
                        }
                        local_278 = 0;
                        v37 = local_280;
                        if (v37 != 0) {
                            sub_140324820(v37) /* likely */;
                            local_280 = 0;
                        }
                        local_288 = 0;
                        v38 = local_290;
                        if (v38 != 0) {
                            sub_140324820(v38) /* likely */;
                            local_290 = 0;
                        }
                        local_298 = 0;
                        v39 = local_2a0;
                        if (v39 != 0) {
                            sub_140324820(v39) /* likely */;
                            local_2a0 = 0;
                        }
                        local_2b0 = 0;
                        v40 = local_2b8;
                        if (v40 != 0) {
                            sub_140324820(v40) /* likely */;
                            local_2b8 = 0;
                        }
                        local_2c0 = 0;
                        v41 = local_2c8;
                        if (v41 != 0) {
                            sub_140324820(v41) /* likely */;
                            local_2c8 = 0;
                        }
                        local_2d0 = 0;
                        v42 = local_2d8;
                        if (v42 != 0) {
                            sub_140324820(v42) /* likely */;
                            local_2d8 = 0;
                        }
                        class_141bb88a0__dtor((struct class_141bb88a0 *)&local_3c8);
                        v43 = v12 + 1;
                        v12 = v43;
                    } while (v12 < *(int32_u *)local_3d0);
                    v3 = 0;
                }
            }
        }
    } else {
        sub_140b759a0(this);
        local_3e8 = 0;
        sub_1402d5bf0(a2, &local_3e8, 4);
        sub_1403010a0((void *)this + 784, local_3e8);
        if ((int32_t)this->f0x318_32 < 1) {
            v3 = 0;
        } else {
            v44 = 0;
            v45 = 0;
            do {
                v46 = (struct class_141d5dce0 *)sub_14038f5c0(856) /* likely */;
                *(ptr_u *)local_3d0 = v46;
                if (v46 == NULL) {
                    v47 = NULL;
                } else {
                    v47 = (struct class_141d5dce0 *)class_141d5dce0__ctor(v46);
                }
                *(ptr_u *)(v44 + this->f0x310_64) = v47;
                sub_140b8ada0(a2, v47);
                v48 = v45 + 1;
                v44 = v44 + 8;
                v45 = v48;
            } while (v45 < (int32_t)this->f0x318_32);
            v3 = 0;
        }
    }
    v49 = a2->f0x8_32 - 504;
    if (v49 > 208) {
        v50 = (struct s_1402d5bf0_0 *)(uint64_t)v49;
    } else {
        local_3e0 = v3;
        local_3d8 = 0;
        sub_140300940(a2, &local_3e0);
        v50 = (struct s_1402d5bf0_0 *)sub_1402d5bf0(a2, local_3d0, 4);
        local_3d8 = 0;
        v51 = local_3e0;
        if (v51 != 0) {
            v50 = (struct s_1402d5bf0_0 *)sub_140324820(v51) /* likely */;
        }
    }
    if ((int32_t)a2->f0x8_32 <= 599) {
        v50 = (struct s_1402d5bf0_0 *)this->vt->vf214(this) /* likely */;
    }
    return (uint64_t)v50;
}
