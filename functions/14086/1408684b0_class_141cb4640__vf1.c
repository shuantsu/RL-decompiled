/* class_141cb4640::vf1 @ 0x1408684b0
 * name: class_141cb4640::vf1 (vtable); C name class_141cb4640__vf1
 * 2509 bytes, 48 blocks, 553 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ced80, unwind sub_1419ceda0
 * calls:
 *   0x140868541 sub_14058ff30
 *   0x140868553 sub_14058ff30
 *   0x140868562 (indirect)
 *   0x14086865c sub_140a4b580
 *   0x140868667 sub_14038f5c0
 *   0x1408686b2 (indirect)
 *   0x1408686c6 (indirect)
 *   0x14086878b sub_140a6e710
 *   0x1408687b6 sub_140324820
 *   0x1408687dc sub_140324c10
 *   0x1408687fb sub_1402dae00
 *   0x14086880a sub_140324820
 *   0x140868820 sub_140324820
 *   0x140868840 sub_1402d7bd0
 *   0x140868862 sub_140324c10
 *   0x140868880 (indirect)
 *   0x14086889a (indirect)
 *   0x1408688aa (indirect)
 *   0x1408688c1 (indirect)
 *   0x1408688c7 sub_14041a690
 *   0x1408688e0 (indirect)
 *   0x14086898d sub_1404343a0
 *   0x1408689fb (indirect)
 *   0x140868a06 class_141cb81f0::~class_141cb81f0
 *   0x140868a1a sub_140a4e210
 *   0x140868a41 (indirect)
 *   0x140868a5f (indirect)
 *   0x140868a71 sub_140892020
 *   0x140868b10 sub_1404343a0
 *   0x140868b1d (indirect)
 *   0x140868b57 (indirect)
 *   0x140868b84 (indirect)
 *   0x140868bad (indirect)
 *   0x140868c08 sub_140a12b20
 *   0x140868c49 sub_140a12b20
 *   0x140868c8f sub_140a12b20
 *   0x140868cd5 sub_140a12b20
 *   0x140868cea (indirect)
 *   0x140868d03 (indirect)
 *   0x140868d1d sub_140a12880
 *   0x140868d39 sub_140a12880
 *   0x140868d45 (indirect)
 *   0x140868d55 (indirect)
 *   0x140868d74 sub_140a17c80
 *   0x140868d9b (indirect)
 *   0x140868db9 (indirect)
 *   0x140868dc1 sub_140438d50
 *   0x140868df0 sub_1417096b8
 *   0x140868e2e sub_140324c10
 *   0x140868e44 __security_check_cookie
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x141cb81f0 g_141cb81f0 stored
 *   0x1422b1520 g_1422b1520 stored
 *   0x1422b1540 g_1422b1540 stored
 *   0x1422b4bf0 g_1422b4bf0 arg|stored
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cb4640 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141cb4640 vtable_141cb4640 [code]
 * interface:
 *   signature: void class_141cb4640__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408684b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408684b0_1) == 68, "");

struct class_141cb4640; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x60_32, f0x90_64, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32 */

struct s_1408684b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408684b0_32) == 397, "");

struct s_14058ff30_0; /* likely: accessed elsewhere (types.h) */

struct s_1408684b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408684b0_33) == 112, "");

struct s_1408684b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* struct s_1408684b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408684b0_34) == 40, "");

struct s_1408684b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[144];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408684b0_35) == 164, "");

struct class_141d2a258; /* likely: a class, its layout is in types.h */

// 0x1408684b0 class_141cb4640__vf1 (2509 bytes)
// likely: that there is no result (heuristic)
void class_141cb4640__vf1(struct class_141cb4640 *this, struct s_1408684b0_1 *a2)
{
    struct s_14058ff30_0 *v1;
    void *v2, *v25, *v30, *v34, *v47, *v50, *v51, *v52, *v54, *v64;
    struct s_1408684b0_33 *v3;
    bool v4;
    float v5, v6, v7, v8, v11, v12, v14, v15, v17, v19, v38, v39;
    uint32_t v9, v31, v37, v55, v57, v58;
    uint64_t v10, v13, v16, v18, v21, v24, v26, v27, v28, v29, v35, v40, v41, v42, v43, v48, v49, v53,
        v56, v63, v67;
    int64_t v20, v22, v23;
    struct s_1408684b0_34 *v32;
    struct s_1408684b0_35 *v33;
    struct class_141d2a258 *v36;
    int32_t v44, v45, v46, v62, v65, v66;
    uint128_t v59, v60, v61;
    uint32_t local_668;
    uint64_t local_5e8;
    uint64_t local_5e0;
    uint64_t local_5d8;
    uint32_t local_5d0;
    uint8_t local_5c8[8];
    uint8_t local_5b8[16];
    uint32_t local_5a8;
    uint32_t local_5a4;
    uint8_t local_5a0[8];
    uint32_t local_598;
    uint32_t local_594;
    uint8_t local_590[32];
    uint8_t local_570[16];
    uint8_t local_560[16];
    uint64_t local_548;
    uint8_t local_540[8];
    uint8_t local_538[16];
    uint64_t local_528;
    uint8_t local_520[8];
    uint64_t local_518;
    uint64_t local_508;
    uint32_t local_500;
    uint64_t local_4f8;
    uint32_t local_4f0;
    uint32_t local_4ec;
    uint64_t local_308;
    uint64_t local_300;
    uint64_t local_2f8;
    uint32_t local_2f0;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint64_t local_2b8;
    uint32_t local_2b0;
    uint8_t local_2a8[496];
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;

    *(ptr_u *)local_5a0 = a2;
    local_5a8 = 0;
    *(uint32_u *)local_5c8 = 0;
    if (*(uint64_u *)&g_1424ffc98 != 0) {
        if ((*(uint8_t *)(this->f0x90_64 + 396) & 8) == 0) {
            v1 = (struct s_14058ff30_0 *)this->f0x20_64;
            if (v1 == NULL) {
                return;
            }
            if (sub_14058ff30(v1) == 0) {
                return;
            }
            v2 = (void *)sub_14058ff30(this->f0x20_64);
            v3 = (struct s_1408684b0_33 *)VCALL(v2, 12)(v2) /* likely */;
            v4 = v3 == NULL;
            if (v4) {
                return;
            }
            v5 = this->f0xa8_f32;
            if (!(v5 > 0.0f)) {
                return;
            }
            v6 = a2->f0x38_f32;
            if ((int32_t)this->f0xa0_32 < 1) {
                v7 = this->f0xb4_f32;
                if (!(v7 > 0.0f)) {
                    return;
                }
                v8 = v6 - v5;
                if (!(v8 > v7)) {
                    return;
                }
                if (!(v7 + this->f0xbc_f32 > v8)) {
                    return;
                }
                if (!(v6 - this->f0x60_f32 > this->f0xc0_f32)) {
                    return;
                }
                this->f0x60_f32 = v6;
                v9 = this->f0xb8_32;
                *(uint32_u *)local_5a0 = v9;
                *(uint32_u *)&local_5a0[4] = v9;
                local_598 = v9;
                local_594 = 0x3f800000;
                sub_1404343a0(&local_4f8);
                v10 = VCALL(v3, 10)(v3) /* likely */;
                v11 = *(float_u *)&g_1422c2088 / ((float)(int64_t)(uint64_t)(uint32_t)v10 * 0.5f);
                v12 = -1.0f - v11;
                v13 = VCALL(v3, 10)(v3, v11) /* likely */;
                v14 = *(float_u *)&g_1422c2088 / ((float)(int64_t)(uint64_t)(uint32_t)v13 * 0.5f);
                v15 = 1.0f - v14;
                v16 = VCALL(v3, 11)(v3, v14) /* likely */;
                v17 = *(float_u *)&g_1422c2088 / ((float)(int64_t)(uint64_t)(uint32_t)v16 * 0.5f) + 1.0f;
                v18 = VCALL(v3, 11)(v3) /* likely */;
                v19 = *(float_u *)&g_1422c2088 / ((float)(int64_t)(uint64_t)(uint32_t)v18 * 0.5f) - 1.0f;
                *(uint64_u *)local_5c8 = 0;
                *(float_u *)local_5b8 = v12;
                *(float_u *)&local_5b8[4] = v17;
                *(uint32_u *)&local_5b8[8] = 0;
                *(uint32_u *)&local_5b8[12] = 0x3f800000;
                local_668 = 0xffffffff;
                v20 = sub_140a12b20(&local_4f8, local_5b8, local_5c8, local_5a0);
                *(uint64_u *)local_5c8 = 0x3f800000;
                *(float_u *)local_5b8 = v15;
                *(float_u *)&local_5b8[4] = v17;
                *(uint32_u *)&local_5b8[8] = 0;
                *(uint32_u *)&local_5b8[12] = 0x3f800000;
                local_668 = 0xffffffff;
                v21 = (uint32_t)sub_140a12b20(&local_4f8, local_5b8, local_5c8, local_5a0);
                *(uint32_u *)local_5c8 = 0;
                *(uint32_u *)&local_5c8[4] = 0x3f800000;
                *(float_u *)local_5b8 = v12;
                *(float_u *)&local_5b8[4] = v19;
                *(uint32_u *)&local_5b8[8] = 0;
                *(uint32_u *)&local_5b8[12] = 0x3f800000;
                local_668 = 0xffffffff;
                v22 = sub_140a12b20(&local_4f8, local_5b8, local_5c8, local_5a0);
                *(uint32_u *)local_5c8 = 0x3f800000;
                *(uint32_u *)&local_5c8[4] = 0x3f800000;
                *(float_u *)local_5b8 = v15;
                *(float_u *)&local_5b8[4] = v19;
                *(uint32_u *)&local_5b8[8] = 0;
                *(uint32_u *)&local_5b8[12] = 0x3f800000;
                local_668 = 0xffffffff;
                v23 = sub_140a12b20(&local_4f8, local_5b8, local_5c8, local_5a0);
                v24 = VCALL(&v3->f0x68_64, 1)((void *)v3 + 104) /* likely */;
                v25 = *(ptr_u *)&g_1424f43b0;
                VCALL(v25, 153)(v25, *(uint64_u *)v24, 0) /* likely */;
                v26 = (uint32_t)v23;
                v27 = (uint32_t)v20;
                sub_140a12880(&local_4f8, v27, v21, v26, v3, 0);
                sub_140a12880(&local_4f8, v27, v26, (uint32_t)v22, v3, 0);
                v28 = VCALL(v3, 11)(v3) /* likely */;
                sub_140a17c80(&local_4f8, &g_1422b4bf0, (uint32_t)VCALL(v3, 10)(v3) /* likely */, (uint32_t)v28, 0, 0x3f800000);
                *(uint64_u *)local_590 = 0xffffffff00000000;
                *(uint64_u *)&local_590[8] = 0xffffffffffffffff;
                *(uint32_u *)&local_590[16] = 0xffffffff;
                *(uint64_u *)&local_590[24] = 0;
                v29 = VCALL(&v3->f0x68_64, 1)((void *)v3 + 104) /* likely */;
                v30 = *(ptr_u *)&g_1424f43b0;
                VCALL(v30, 63)(v30, *(uint64_u *)v29, 0, local_590) /* likely */;
                sub_140438d50(&local_4f8);
                return;
            }
            this->f0x60_f32 = v6;
            v31 = 0;
            do {
                v32 = *(ptr_u *)this->f0x98_64;
                v33 = (struct s_1408684b0_35 *)v32->f0x20_64;
                if (v33 == NULL) goto continue_b34;
                v34 = (void *)v33->f0x8_64;
                if (v34 != NULL) {
                    *(uint64_u *)local_560 = 0x202000000000;
                    *(uint64_u *)&local_560[8] = 0;
                    *(uint128_u *)local_5b8 = *(uint128_u *)local_560;
                    sub_140a4b580(&local_4f8, v4 ? 0 : (uint64_t)&v3->f0x68_64, a2->f0x0_64, local_5b8, a2->f0x38_32, a2->f0x3c_32, a2->f0x40_32, 0, 0, 0, 1, 1, 0x3f800000, 0, 1);
                    v35 = sub_14038f5c0(5248) /* likely */;
                    *(uint64_u *)local_5b8 = v35;
                    if (v35 == 0) {
                        v36 = NULL;
                    } else {
                        local_5a4 = local_5a4 | 0x1f;
                        *(ptr_u *)local_5c8 = &local_548;
                        local_548 = 0;
                        *(uint64_u *)local_540 = 0;
                        local_528 = 0;
                        *(uint64_u *)local_520 = 0;
                        local_518 = 0;
                        local_508 = 0;
                        local_500 = 0;
                        v37 = v31 | 1;
                        local_5a8 = v37;
                        *(uint32_u *)local_5c8 = v37;
                        v38 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v3, 11)(v3) /* likely */;
                        v39 = (float)(int64_t)(uint64_t)(uint32_t)VCALL(v3, 10)(v3) /* likely */;
                        local_5d0 = 0x3f800000;
                        local_5d8 = (uint64_t)&local_5a4;
                        local_5e0 = (uint64_t)&local_548;
                        local_5e8 = (uint64_t)&g_1422b1520;
                        v36 = (struct class_141d2a258 *)sub_140a6e710(*(uint64_u *)local_5b8, &local_4f8, 0, 0xffffffff, (void *)a2 + 8, 0, 0, 0, 0, 0, 0, 0, 0, 0, v39, v38, &g_1422b4bf0, &g_1422b4bf0, &g_1422b1540, &g_1422b1520, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0));
                        v31 = v37;
                    }
                    if (((uint8_t)v31 & 1) != 0) {
                        local_5a8 = v31 & 0xfffffffe;
                        local_500 = 0;
                        v40 = local_508;
                        if (v40 != 0) {
                            sub_140324820(v40) /* likely */;
                            local_508 = 0;
                        }
                        *(uint32_u *)local_540 = 0;
                        if (*(uint32_u *)&local_540[4] != 0) {
                            *(uint32_u *)&local_540[4] = 0;
                            v41 = local_548;
                            if (v41 != 0) {
                                local_548 = sub_140324c10(v41, 0, 8) /* likely */;
                            }
                        }
                        local_518 = 0;
                        *(uint32_u *)local_520 = 0;
                        if (*(uint32_u *)&local_520[4] != 0) {
                            *(uint32_u *)&local_520[4] = 0;
                            sub_1402dae00(local_538, 0);
                        }
                        v42 = local_528;
                        if (v42 != 0) {
                            sub_140324820(v42) /* likely */;
                            local_528 = 0;
                        }
                        *(uint64_u *)local_540 = 0;
                        v43 = local_548;
                        if (v43 != 0) {
                            sub_140324820(v43) /* likely */;
                            local_548 = 0;
                        }
                    }
                    v44 = local_4f0;
                    v45 = v44 + 1;
                    local_4f0 = v45;
                    v46 = local_4ec;
                    if (v45 <= v46) {
                        v47 = (void *)local_4f8;
                    } else {
                        v48 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 8);
                        local_4ec = v48;
                        v47 = (void *)local_4f8;
                        if (v47 != NULL || (int32_t)v48 >= 1) {
                            v47 = (void *)sub_140324c10(v47, (uint32_t)(v48 << 3), 8) /* likely */;
                            local_4f8 = (uint64_t)v47;
                        }
                    }
                    *(ptr_u *)(v47 + ((int64_t)v44 << 3)) = v36;
                    v49 = VCALL(&v3->f0x68_64, 1)((void *)v3 + 104) /* likely */;
                    v50 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v50, 153)(v50, *(uint64_u *)v49, 0) /* likely */;
                    v51 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v51, 144)(v51, v36) /* likely */;
                    v52 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v52, 119)(v52, (void *)v36 + 4640) /* likely */;
                    v53 = sub_14041a690();
                    v54 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v54, 151)(v54, v53) /* likely */;
                    v55 = 1;
                    do {
                        v56 = v32->f0x0_64;
                        *(uint32_u *)&local_590[8] = v32->f0x8_32;
                        *(uint64_u *)&local_590[12] = v32->f0x10_64;
                        *(uint32_u *)&local_590[20] = v32->f0x18_32;
                        v57 = v32->f0xc_32;
                        v58 = this->f0xc4_32;
                        *(uint32_u *)local_570 = v32->f0x1c_32;
                        *(ptr_u *)&local_570[8] = v3;
                        local_300 = (uint64_t)v36;
                        local_308 = (uint64_t)&g_141cb81f0;
                        local_2f8 = (uint64_t)v36;
                        local_2f0 = v55;
                        local_2e8 = insert128(*(uint128_u *)local_590, v56, 0, 64);
                        v59 = *(uint128_u *)&local_590[16];
                        v60 = insert128(v_shuffle32x4(v59, v59, 2, 0, 5, 7), v57, 0, 32);
                        v61 = insert128(v_shuffle32x4(v60, v60, 3, 1, 6, 4), v58, 0, 32);
                        local_2d8 = v_shuffle32x4(v61, v61, 1, 2, 7, 4);
                        local_2c8 = *(uint128_u *)local_570;
                        local_2b0 = 0xffffffff;
                        sub_1404343a0(local_2a8);
                        local_b8 = 0;
                        local_b0 = 0;
                        local_a8 = (local_a8 & 0xffffffe1) | 1;
                        local_2b8 = (uint64_t)v33;
                        local_2b0 = v33->f0xa0_32;
                        VCALL(v34, 31)(v34, &local_308, v36, v55, 0, this->f0xb0_32, this->f0xac_32) /* likely */;
                        class_141cb81f0__dtor((struct class_141cb81f0 *)&local_308);
                        v62 = v55 + 1;
                        v55 = v62;
                    } while ((int32_t)v55 < 3);
                    sub_140a4e210(&local_4f8);
                    a2 = *(ptr_u *)local_5a0;
                    v31 = local_5a8;
                }
                *(uint64_u *)local_590 = 0xffffffff00000000;
                *(uint64_u *)&local_590[8] = 0xffffffffffffffff;
                *(uint32_u *)&local_590[16] = 0xffffffff;
                *(uint64_u *)&local_590[24] = 0;
                v63 = VCALL(&v3->f0x68_64, 1)((void *)v3 + 104) /* likely */;
                v64 = *(ptr_u *)&g_1424f43b0;
                VCALL(v64, 63)(v64, *(uint64_u *)v63, 0, local_590) /* likely */;
            continue_b34:
                sub_140892020((void *)this + 152, 0, 1);
            } while ((int32_t)this->f0xa0_32 > 0);
            return;
        }
    }
    if ((int32_t)this->f0xa0_32 >= 1) {
        v65 = 0;
        do {
            sub_14038f780();
            v66 = v65 + 1;
            v65 = v66;
        } while (v65 < (int32_t)this->f0xa0_32);
    }
    this->f0xa0_32 = 0;
    if (this->f0xa4_32 == 0) {
        return;
    }
    this->f0xa4_32 = 0;
    v67 = this->f0x98_64;
    if (v67 == 0) {
        return;
    }
    this->f0x98_64 = sub_140324c10(v67, 0, 8) /* likely */;
    return;
}
