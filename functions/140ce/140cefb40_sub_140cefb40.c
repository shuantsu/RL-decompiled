/* sub_140cefb40 @ 0x140cefb40
 * 1601 bytes, 64 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1580
 * calls:
 *   0x140cefb86 sub_14038f5c0
 *   0x140cefbcf (indirect)
 *   0x140cefbe3 (indirect)
 *   0x140cefbfd sub_1402e3790
 *   0x140cefc3f sub_140cf0190
 *   0x140cefc50 sub_14137b5a0
 *   0x140cefc6f sub_1403963c0
 *   0x140cefc7c sub_140cde6a0
 *   0x140cefcbd sub_140395780
 *   0x140cefce9 (indirect)
 *   0x140cefd05 (indirect)
 *   0x140cefd0e class_14205a480::class_14205a480
 *   0x140cefd21 class_14205a480::class_14205a480
 *   0x140cefd3a sub_14135f700
 *   0x140cefd6a sub_140395780
 *   0x140cefde0 sub_141381330
 *   0x140cefdf7 (indirect)
 *   0x140cefe04 sub_14135f700
 *   0x140cefe37 sub_140324c10
 *   0x140cefe7d sub_1402d2f70
 *   0x140cefe9b sub_1402d7bd0
 *   0x140cefebf sub_140324c10
 *   0x140cefee1 memcpy (import)
 *   0x140ceff25 sub_140324c10
 *   0x140ceff58 sub_14038e7a0
 *   0x140ceff6a sub_141374610
 *   0x140ceff89 sub_14038f780
 *   0x140ceff97 sub_140324820
 *   0x140ceffa5 sub_140324820
 *   0x140ceffc0 (indirect)
 *   0x140ceffd9 sub_140324820
 *   0x140cefff6 sub_140324820
 *   0x140cf0063 (indirect)
 *   0x140cf0075 sub_14138d280
 *   0x140cf008d (indirect)
 *   0x140cf00a5 sub_14137b5a0
 *   0x140cf00bf (indirect)
 *   0x140cf00c6 sub_141377860
 *   0x140cf00d5 sub_14138d280
 *   0x140cf00e4 sub_14137b5a0
 *   0x140cf00fa sub_140324820
 *   0x140cf010a sub_1417096b8
 *   0x140cf011d sub_1403963c0
 *   0x140cf0129 (indirect)
 *   0x140cf013a sub_14135f680
 *   0x140cf0148 sub_14135f700
 *   0x140cf0161 __security_check_cookie
 * structure: 30 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141dfca70 u"FGFxEngine::LoadMovie Error - failed to create a movie from ..."
 *   0x141dfcaf8 u"GFxUI"
 *   0x141dfcb08 u"MoviePath"
 *   0x141dfcb20 u"IME"
 *   0x141dfcb28 u"GFxUI"
 *   0x141dfcb38 u"MoviePath"
 *   0x141dfcb50 u"IME"
 *   0x141dfcb80 u"FGFxEngine::LoadMovie Error - failed to create movie instanc..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfcb58 g_141dfcb58 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f2850 g_1424f2850 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_140cefb40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cefb40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[696];
    uint64_t f0x338_64; /* struct class_4463 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cefb40_0) == 832, "");

struct s_140cefb40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* struct s_140cefb40_33 * */
    uint64_t f0x40_64; /* struct s_140cefb40_37 * */
    uint64_t f0x48_64; /* struct s_14135f700_0 * */
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint64_t f0x5c_64;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint64_t f0x6c_64;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cefb40_32) == 172, "");

struct s_140cefb40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cefb40_33) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_140cefb40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cefb40_34) == 22, "");

struct s_140cefb40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cefb40_35) == 22, "");

struct s_140cefb40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cefb40_36) == 136, "");

struct s_140cefb40_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cefb40_37) == 8, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140cefb40 sub_140cefb40 (1601 bytes)
// likely: the result (heuristic)
void *sub_140cefb40(struct s_140cefb40_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v7, v24, v26, v27, v32;
    struct s_140cefb40_32 *v2;
    void *v3, *v4, *v8, *v11, *v13, *v16, *v33, *v45;
    uint64_t v5, v20, v30, v35, v36, v41, v48;
    struct s_140cefb40_33 *v6, *v37, *v44, *v47;
    struct class_14205a480 *v9;
    struct class_14205a480 *v10, *v12, *v19, *v22, *v34;
    uint16_t v14, v15, v17, v18;
    struct s_14135f700_0 *v21;
    struct s_140cefb40_34 *v23;
    struct s_140cefb40_35 *v25;
    int32_t v28, v29, v31;
    struct s_140cefb40_37 *v38, *v39, *v40, *v46;
    struct s_14135f680_0 *v42;
    struct s_14135f700_0 *v43;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[8];
    uint32_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint8_t local_d8[128];
    uint64_t local_58;

    v1 = a3;
    local_188 = a3;
    v2 = (struct s_140cefb40_32 *)sub_14038f5c0(176) /* likely */;
    local_198 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x38_64 = 0;
        v2->f0x40_64 = 0;
        v2->f0x48_64 = 0;
        v2->f0x94_32 = 0;
        v2->f0xa0_64 = 0;
        v2->f0xa8_32 = 0;
        v3 = *(ptr_u *)&g_1424f2850;
        v4 = (void *)VCALL(v3, 1)(v3, 0, 0) /* likely */;
        v2->f0xa0_64 = (uint64_t)v4;
        VCALL(v4, 2)(v4) /* likely */;
    }
    v2->f0x78_64 = 0;
    v2->f0x5c_64 = 0;
    v2->f0x58_32 = 0;
    sub_1402e3790(v2, a2);
    v2->f0x80_64 = 0;
    v2->f0x88_64 = 0;
    v2->f0x64_32 = 0;
    v2->f0x68_32 = 1;
    v2->f0x6c_64 = 1;
    v2->f0x50_64 = 0;
    v2->f0x90_32 = 0;
    v2->f0x98_32 = 0;
    v5 = sub_140cf0190(a1, a2, (void *)v2 + 16);
    v6 = (struct s_140cefb40_33 *)v2->f0x38_64;
    if (v6 != NULL) {
        sub_14137b5a0(v6);
    }
    v2->f0x38_64 = v5;
    if (v5 != 0) {
        if (a1->f0x338_64 == 0) {
            sub_140395780(&local_150, u"IME", u"MoviePath", u"GFxUI", 0, 1);
            v7 = *(uint32_u *)local_148;
            if ((int32_t)(v7 == 0 ? 0 : v7 - 1) >= 1) {
                v8 = *(ptr_u *)&g_14251f348;
                v9 = (struct class_14205a480 *)VCALL(v8, 10)(v8, 200, 0) /* likely */;
                local_198 = (uint64_t)v9;
                if (v9 == NULL) {
                    v10 = NULL;
                } else {
                    v11 = (void *)a1->f0x78_64;
                    if (v11 == NULL) {
                        v10 = (struct class_14205a480 *)class_14205a480__ctor(v9, 0);
                    } else {
                        v10 = (struct class_14205a480 *)class_14205a480__ctor(v9, VCALL(v11, 7)(v11) /* likely */);
                    }
                }
                v12 = (struct class_14205a480 *)a1->f0x338_64;
                if (v12 != NULL) {
                    sub_14135f700(v12);
                }
                a1->f0x338_64 = (uint64_t)v10;
                sub_140395780(&local_180, u"IME", u"MoviePath", u"GFxUI", 0, 0);
                v13 = (void *)local_180;
                v14 = *(uint16_u *)v13;
                while (v14 != 0) {
                    v15 = 46;
                    v16 = (void *)&g_141dfcb58;
                    do {
                        if (v14 == v15) {
                            *(uint16_u *)v13 = 47;
                            break;
                        }
                        v16 = v16 + 2;
                        v17 = *(uint16_u *)v16;
                        v15 = v17;
                    } while (v15 != 0);
                    v13 = v13 + 2;
                    v18 = *(uint16_u *)v13;
                    v14 = v18;
                }
                v19 = (struct class_14205a480 *)a1->f0x338_64;
                v20 = (uint64_t)v19->vt->vf1;
                ((fn_t)v20)(v19, *(uint64_u *)sub_141381330((void *)a1 + 88, &local_198), 0, 0, 1) /* likely */;
                v21 = (struct s_14135f700_0 *)local_198;
                if (v21 != NULL) {
                    sub_14135f700(v21);
                }
                v22 = (struct class_14205a480 *)a1->f0x338_64;
                local_160 = 0;
                local_158 = 11;
                local_154 = 11;
                v23 = (struct s_140cefb40_34 *)sub_140324c10(0, 22, 8) /* likely */;
                local_160 = (uint64_t)v23;
                *(uint64_u *)v23 = 0x6100700020002f;
                *(uint64_u *)((void *)v23 + 8) = 0x670061006b0063;
                v23->f0x10_32 = 0x2f0065;
                v23->f0x14_16 = 0;
                v24 = *(uint32_u *)local_178;
                if (v24 == 0) {
                    local_170 = 0;
                    local_168 = 11;
                    local_164 = 11;
                    v25 = (struct s_140cefb40_35 *)sub_140324c10(0, 22, 8) /* likely */;
                    local_170 = (uint64_t)v25;
                    *(uint128_u *)v25 = *(uint128_u *)v23;
                    v25->f0x10_32 = v23->f0x10_32;
                    v25->f0x14_16 = v23->f0x14_16;
                    v26 = 11;
                } else {
                    v27 = v24 - 1;
                    sub_1402d2f70(&local_198, &local_160, v27);
                    v28 = local_190 + v27;
                    local_190 = v28;
                    v29 = local_18c;
                    if (v28 <= v29) {
                        v30 = local_198;
                    } else {
                        v31 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 2);
                        local_18c = v31;
                        v30 = local_198;
                        if (v30 != 0 || v31 >= 1) {
                            v30 = sub_140324c10(v30, (uint32_t)(v31 << 1), 8) /* likely */;
                            local_198 = v30;
                        }
                    }
                    memcpy(v30 + 20, local_180, (int64_t)*(int32_u *)local_178 << 1) /* likely */;
                    v25 = (struct s_140cefb40_35 *)local_198;
                    local_170 = (uint64_t)v25;
                    v32 = local_190;
                    local_168 = v32;
                    local_164 = local_18c;
                    v26 = v32;
                }
                sub_141374610((void *)v22 + 64, *(uint64_u *)(sub_14038e7a0(local_d8, v26 != 0 ? (uint64_t)v25 : (uint64_t)&g_141a682c0) + 128));
                v33 = (void *)local_58;
                if (v33 != NULL) {
                    *(uint8_t *)v33 = 0;
                    if (local_58 != (uint64_t)local_d8) {
                        sub_14038f780();
                    }
                }
                if (v25 != NULL) {
                    sub_140324820(v25) /* likely */;
                }
                if (v23 != NULL) {
                    sub_140324820(v23) /* likely */;
                }
                v34 = (struct class_14205a480 *)a1->f0x338_64;
                VCALL(&a1->f0x58_64, 2)((void *)a1 + 88, 24, v34) /* likely */;
                v34->f0x28_64 = (uint64_t)&a1->f0x58_64;
                *(uint64_u *)local_178 = 0;
                v35 = local_180;
                if (v35 != 0) {
                    sub_140324820(v35) /* likely */;
                }
                v1 = local_188;
            }
            *(uint64_u *)local_148 = 0;
            v36 = local_150;
            if (v36 != 0) {
                sub_140324820(v36) /* likely */;
            }
        }
        v37 = (struct s_140cefb40_33 *)v2->f0x38_64;
        local_138 = 0;
        local_130 = 16;
        local_128 = u128(0x2000, 0x2000);
        local_118 = 0xffffffffffffffff;
        local_108 = 0;
        local_f8 = 0x3e800000;
        local_f4 = 0xffffffffffffffff;
        local_ec = 0xffffffffffffffff;
        local_e4 = 0xffffffffffffffff;
        local_100 = 0;
        v38 = (struct s_140cefb40_37 *)VCALL(v37, 24)(v37, &local_138, v1 != 0, 0, 0) /* likely */;
        v39 = (struct s_140cefb40_37 *)v2->f0x40_64;
        if (v39 != NULL) {
            sub_14138d280(v39);
        }
        v2->f0x40_64 = (uint64_t)v38;
        VCALL(v38, 41)(v38, 0) /* likely */;
        v40 = (struct s_140cefb40_37 *)v2->f0x40_64;
        if (v40 != NULL) {
            v41 = VCALL(v40, 26)(v40) /* likely */;
            v42 = *(ptr_u *)v41;
            if (v42 != NULL) {
                sub_14135f680(v42);
            }
            v43 = (struct s_14135f700_0 *)v2->f0x48_64;
            if (v43 != NULL) {
                sub_14135f700(v43);
            }
            v2->f0x48_64 = *(uint64_u *)v41;
        } else {
            v44 = (struct s_140cefb40_33 *)v2->f0x38_64;
            if (v44 != NULL) {
                sub_14137b5a0(v44);
            }
            v2->f0x38_64 = 0;
            v45 = *(ptr_u *)&g_1424f2850;
            VCALL(v45, 2)(v45, v2->f0xa0_64) /* likely */;
            sub_141377860((void *)v2 + 72);
            v46 = (struct s_140cefb40_37 *)v2->f0x40_64;
            if (v46 != NULL) {
                sub_14138d280(v46);
            }
            v47 = (struct s_140cefb40_33 *)v2->f0x38_64;
            if (v47 != NULL) {
                sub_14137b5a0(v47);
            }
            v2->f0x8_64 = 0;
            v48 = v2->f0x0_64;
            if (v48 != 0) {
                sub_140324820(v48) /* likely */;
                v2->f0x0_64 = 0;
            }
            sub_14038f780();
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FGFxEngine::LoadMovie Error - failed to create movie instance\n") /* likely */;
            v2 = NULL;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FGFxEngine::LoadMovie Error - failed to create a movie from '%s'.\n", a2) /* likely */;
        sub_140cde6a0(v2, 1);
        v2 = NULL;
    }
    return (void *)v2;
}
