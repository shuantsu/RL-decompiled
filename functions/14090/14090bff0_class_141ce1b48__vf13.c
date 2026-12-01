/* class_141ce1b48::vf13 @ 0x14090bff0
 * name: class_141ce1b48::vf13 (vtable); C name class_141ce1b48__vf13
 * 2656 bytes, 119 blocks, 639 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0520
 * calls:
 *   0x14090c055 sub_1403b6a50
 *   0x14090c069 sub_140412b90
 *   0x14090c074 sub_140412b90
 *   0x14090c0b1 (indirect)
 *   0x14090c0d1 (indirect)
 *   0x14090c0de sub_14043afe0
 *   0x14090c0f4 sub_140412b90
 *   0x14090c120 (indirect)
 *   0x14090c141 (indirect)
 *   0x14090c16f (indirect)
 *   0x14090c189 (indirect)
 *   0x14090c1bc (indirect)
 *   0x14090c1d5 (indirect)
 *   0x14090c1e8 sub_1408f4070
 *   0x14090c20d (indirect)
 *   0x14090c226 (indirect)
 *   0x14090c236 sub_140909bd0
 *   0x14090c275 sub_1408f5510
 *   0x14090c298 sub_140324c10
 *   0x14090c2a7 sub_1402d5420
 *   0x14090c58a sub_140324820
 *   0x14090c598 sub_1408f5340
 *   0x14090c5b9 (indirect)
 *   0x14090c5d8 (indirect)
 *   0x14090c5e8 sub_1408f5e40
 *   0x14090c604 sub_140324c10
 *   0x14090c61f sub_1408fe890
 *   0x14090c640 (indirect)
 *   0x14090c65f (indirect)
 *   0x14090c66f sub_14037a4e0
 *   0x14090c68b sub_140324c10
 *   0x14090c6a6 sub_1402e9ce0
 *   0x14090c6b5 sub_1408f4490
 *   0x14090c6d1 sub_140314130
 *   0x14090c6e9 sub_140300940
 *   0x14090c72d sub_140324c10
 *   0x14090c761 sub_1402d7bd0
 *   0x14090c784 sub_140324c10
 *   0x14090c79f memset (import)
 *   0x14090c7b5 sub_1402d7cd0
 *   0x14090c7e3 sub_140324c10
 *   0x14090c822 sub_140324c10
 *   0x14090c84a sub_1402d7bd0
 *   0x14090c86c sub_140324c10
 *   0x14090c89e sub_14043afe0
 *   0x14090c8b6 sub_140379980
 *   0x14090c8fc (indirect)
 *   0x14090c91f (indirect)
 *   0x14090c932 sub_14038f5c0
 *   0x14090c944 sub_1408ed6b0
 *   0x14090c98c (indirect)
 *   0x14090c9af (indirect)
 *   0x14090c9cc sub_14090b8c0
 *   0x14090ca00 (indirect)
 *   0x14090ca0d __security_check_cookie
 * structure: 55 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1424ff9e0 g_1424ff9e0 read 16
 *   0x1424ff9f0 g_1424ff9f0 read 16
 * class: class_141ce1b48 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: void class_141ce1b48__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14090bff0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090bff0_1) == 84, "");

struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x88_32, f0x90_64, f0x98_32, f0x9c_32, f0xe8_32, f0x114_32, f0x120_64, f0x128_32, f0x140_64, f0x148_64, f0x150_32, f0x154_32, f0x188_32, f0x190_64, f0x198_32, f0x19c_32, … (28 in all) */

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_14090bff0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090bff0_32) == 84, "");

struct s_14090bff0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14090bff0_33) == 84, "");

struct s_1408f4490_0; /* likely: accessed elsewhere (types.h) */

struct s_1408ed6b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14090bff0 class_141ce1b48__vf13 (2656 bytes)
// likely: that there is no result (heuristic)
void class_141ce1b48__vf13(struct class_141ce1b48 *this, struct s_14090bff0_1 *a2)
{
    struct s_14090bff0_32 *v1;
    void *v2, *v7, *v10, *v14, *v17, *v57, *v59;
    int32_t v3, v4, v8, v9, v11, v12, v15, v16, v18, v19, v23, v55, v62, v64, v65, v66, v67, v68, v71,
        v72, v73, v77, v78, v80, v81, v84, v85;
    struct s_14090bff0_33 *v5;
    struct class_141ce1b48 *v6;
    uint32_t v13, v28, v29, v31;
    uint64_t v20, v21, v22, v24, v39, v40, v41, v42, v43, v44, v47, v54, v56, v58, v60, v61, v63, v69,
        v70, v74, v75, v76, v79, v83;
    float v25, v26, v27, v33, v34, v35, v36, v37, v38, v45, v46, v48, v49;
    uint128_t v30, v32, v50, v51, v52, v53;
    struct s_1408ed6b0_0 *v82, *v87;
    struct s_1408ed6b0_0 *v86;
    uint8_t local_118[4];
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_5f[7];

    local_f8 = (uint64_t)a2;
    local_110 = (uint64_t)this;
    sub_1403b6a50(this, a2);
    v1 = (struct s_14090bff0_32 *)sub_140412b90(sub_140412b90(a2, (void *)this + 96) /* likely */, (void *)this + 108) /* likely */;
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, (void *)this + 120, 4) /* likely */;
    } else {
        v2 = (void *)this + 123;
        v3 = 3;
        do {
            VCALL(v1, 1)(v1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
        this = (struct class_141ce1b48 *)local_110;
    }
    sub_14043afe0(a2, (void *)this + 128);
    v5 = (struct s_14090bff0_33 *)sub_140412b90(a2, (void *)this + 176) /* likely */;
    if (v5->f0x50_32 == 0) {
        VCALL(v5, 1)(v5, (void *)this + 188, 4) /* likely */;
        v6 = this;
    } else {
        v7 = (void *)this + 191;
        v8 = 3;
        do {
            VCALL(v5, 1)(v5, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
        v6 = (struct class_141ce1b48 *)local_110;
    }
    if (v5->f0x50_32 == 0) {
        VCALL(v5, 1)(v5, (void *)this + 192, 4) /* likely */;
    } else {
        v10 = (void *)this + 195;
        v11 = 3;
        do {
            VCALL(v5, 1)(v5, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (v5->f0x50_32 == 0) {
        VCALL(v5, 1)(v5, (void *)this + 196, 4) /* likely */;
        v13 = 1;
    } else {
        v14 = (void *)this + 199;
        v15 = 3;
        do {
            VCALL(v5, 1)(v5, v14, 1) /* likely */;
            v16 = v15 - 1;
            v14 = v14 - 1;
            v15 = v16;
        } while (v15 > -1);
        v13 = 1;
    }
    sub_1408f4070(a2, (void *)v6 + 200);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)v6 + 216, 4) /* likely */;
    } else {
        v17 = (void *)v6 + 219;
        v18 = 3;
        do {
            VCALL(a2, 1)(a2, v17, v13) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    sub_140909bd0((void *)v6 + 304, a2, v6);
    if (a2->f0x18_32 == 0 && a2->f0x1c_32 == 0) {
        if ((int32_t)a2->f0x8_32 > 600) {
            sub_1408f5340(a2, (void *)v6 + 328);
        } else {
            local_108 = 0;
            *(uint64_u *)local_100 = 0;
            sub_1408f5510(a2, &local_108);
            v6->f0x150_32 = 0;
            if (v6->f0x154_32 != 0) {
                v6->f0x154_32 = 0;
                v20 = v6->f0x148_64;
                if (v20 != 0) {
                    v6->f0x148_64 = sub_140324c10(v20, 0, 8) /* likely */;
                }
            }
            sub_1402d5420((void *)v6 + 328, *(uint32_u *)local_100);
            if (*(int32_u *)local_100 >= 1) {
                v21 = 0;
                v22 = 0;
                v23 = 0;
                do {
                    v24 = local_108 + v21;
                    v25 = *(float_u *)(v24 + 8);
                    v26 = *(float_u *)(v24 + 4);
                    v27 = *(float_u *)v24;
                    if (0.0001f > as_f32(as_u32(v27) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v26) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v25) & 0x7fffffff)) {
                        v28 = *(uint32_u *)(v24 + 24);
                        v29 = *(uint32_u *)(v24 + 20);
                        if (0.0001f > as_f32(*(uint32_u *)(v24 + 16) & 0x7fffffff) && 0.0001f > as_f32(v29 & 0x7fffffff) && 0.0001f > as_f32(v28 & 0x7fffffff)) {
                            v30 = *(uint32_u *)(v24 + 40);
                            v31 = *(uint32_u *)(v24 + 36);
                            if (0.0001f > as_f32((uint32_t)((uint128_t)*(uint32_u *)(v24 + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && 0.0001f > as_f32(v31 & 0x7fffffff)) {
                                if (0.0001f > as_f32((uint32_t)(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v32 = *(uint32_u *)&g_1422b4be0;
                                    v33 = *(float_u *)&g_1422b4be4;
                                    v34 = *(float_u *)&g_1422b4be8;
                                    v35 = *(float_u *)&g_1422b4bec;
                                    goto continue_b46;
                                }
                            }
                        }
                    }
                    v36 = *(float_u *)(v24 + 20);
                    v37 = *(float_u *)(v24 + 40);
                    v38 = v36 + v27 + v37;
                    if (!(v38 > 0.0f)) {
                        v39 = v36 > v27;
                        v40 = v37 > *(float_u *)(v24 + v39 * 20) ? 2 : v39;
                        v41 = v40 << 2;
                        v42 = *(int32_u *)(g_141b62688 + v41);
                        v43 = v42 << 2;
                        v44 = *(int32_u *)(g_141b62688 + v43);
                        v45 = 1.0f / f32_sqrt(*(float_u *)(v24 + v40 * 20) - *(float_u *)(v24 + v42 * 20) - *(float_u *)(v24 + v44 * 20) + 1.0f);
                        *(float_u *)(local_5f + v41 - 105) = 0.5f / v45;
                        v46 = v45 * 0.5f;
                        v47 = v44 << 2;
                        local_bc = as_u32((*(float_u *)(v24 + ((v44 + v43) << 2)) - *(float_u *)(v24 + ((v42 + v47) << 2))) * v46);
                        *(float_u *)(local_5f + v43 - 105) = (*(float_u *)(v24 + ((v40 + v43) << 2)) + *(float_u *)(v24 + ((v42 + v41) << 2))) * v46;
                        *(float_u *)(local_5f + v47 - 105) = (*(float_u *)(v24 + ((v44 + v41) << 2)) + *(float_u *)(v24 + ((v40 + v47) << 2))) * v46;
                        v32 = local_c8;
                        v33 = as_f32(local_c4);
                        v34 = as_f32(local_c0);
                        v35 = as_f32(local_bc);
                    } else {
                        v48 = 1.0f / f32_sqrt(v38 + 1.0f);
                        v49 = v48 * 0.5f;
                        v32 = (uint128_t)as_u32((*(float_u *)(v24 + 24) - *(float_u *)(v24 + 36)) * v49);
                        v33 = (*(float_u *)(v24 + 32) - v25) * v49;
                        v34 = (v26 - *(float_u *)(v24 + 16)) * v49;
                        v35 = 0.5f / v48;
                    }
                continue_b46:
                    v50 = ((*(uint128_u *)(v24 + 48) ^ *(uint128_u *)&g_1424ff9e0) & *(uint128_u *)&g_1424ff9f0) ^ *(uint128_u *)&g_1424ff9e0;
                    v51 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), as_u32(v33), 0, 32);
                    v52 = insert128(v_shuffle32x4(v51, v51, 2, 1, 4, 7), as_u32(v34), 0, 32);
                    v53 = insert128(v_shuffle32x4(v52, v52, 3, 1, 6, 4), as_u32(v35), 0, 32);
                    v54 = v22 + v6->f0x148_64;
                    *(uint128_u *)v54 = v_shuffle32x4(v53, v53, 1, 2, 7, 4);
                    *(uint128_u *)(v54 + 16) = v50;
                    v55 = v23 + 1;
                    v21 = v21 + 64;
                    v22 = v22 + 32;
                    v23 = v55;
                } while (v23 < *(int32_u *)local_100);
                v6 = (struct class_141ce1b48 *)local_110;
                a2 = (struct s_14090bff0_1 *)local_f8;
            }
            *(uint64_u *)local_100 = 0;
            v56 = local_108;
            if (v56 != 0) {
                sub_140324820(v56) /* likely */;
            }
        }
        VCALL(a2, 6)(a2, (int64_t)(int32_t)v6->f0x268_32 << 3, (int64_t)(int32_t)v6->f0x26c_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)v6->f0x278_32 << 2, (int64_t)(int32_t)v6->f0x27c_32 << 2) /* likely */;
        v57 = (void *)v6 + 912;
        sub_1408f5e40(a2, v57);
        if (a2->f0x18_32 != 0) {
            v58 = v6->f0x3d0_64;
            if (v58 != 0) {
                v6->f0x3d0_64 = sub_140324c10(v58, 0, 8) /* likely */;
            }
            v6->f0x3d8_32 = 0;
            sub_1408fe890(v57, v6->f0x398_32 - v6->f0x3c4_32, 0);
        }
        VCALL(a2, 6)(a2, (int64_t)(int32_t)v6->f0x438_32 << 3, (int64_t)(int32_t)v6->f0x43c_32 << 3) /* likely */;
        VCALL(a2, 6)(a2, (int64_t)(int32_t)v6->f0x448_32 << 2, (int64_t)(int32_t)v6->f0x44c_32 << 2) /* likely */;
    }
    v59 = (void *)v6 + 224;
    sub_14037a4e0(a2, v59);
    if (a2->f0x18_32 != 0) {
        v60 = v6->f0x120_64;
        if (v60 != 0) {
            v6->f0x120_64 = sub_140324c10(v60, 0, 8) /* likely */;
        }
        v6->f0x128_32 = 0;
        sub_1402e9ce0(v59, v6->f0xe8_32 - v6->f0x114_32, 0);
    }
    sub_1408f4490(a2, (void *)v6 + 496);
    if ((int32_t)a2->f0x8_32 < 609) {
        if (a2->f0x18_32 != 0) {
            sub_1402d7cd0((void *)v6 + 384, 0);
            v6->f0x198_32 = 0;
            if (v6->f0x19c_32 != 0) {
                v6->f0x19c_32 = 0;
                v61 = v6->f0x190_64;
                if (v61 != 0) {
                    v6->f0x190_64 = sub_140324c10(v61, 0, 8) /* likely */;
                }
            }
        }
    } else {
        sub_140314130(a2, (void *)v6 + 384);
        if ((int32_t)a2->f0x8_32 < 694) {
            if (a2->f0x18_32 != 0) {
                v62 = v6->f0x188_32;
                v6->f0x198_32 = 0;
                if (v6->f0x19c_32 != (uint32_t)v62) {
                    v6->f0x19c_32 = v62;
                    v63 = v6->f0x190_64;
                    if (v63 != 0 || v62 >= 1) {
                        v6->f0x190_64 = sub_140324c10(v63, (uint32_t)v62, 8) /* likely */;
                    }
                }
                v64 = v6->f0x188_32;
                v65 = v6->f0x198_32;
                v66 = v65 + v64;
                v6->f0x198_32 = v66;
                v67 = v6->f0x19c_32;
                if (v66 > v67) {
                    v68 = (uint32_t)sub_1402d7bd0((uint32_t)v66, (uint32_t)v67, 1);
                    v6->f0x19c_32 = v68;
                    v69 = v6->f0x190_64;
                    if (v69 != 0 || v68 >= 1) {
                        v6->f0x190_64 = sub_140324c10(v69, (uint32_t)v68, 8) /* likely */;
                    }
                }
                memset(v65 + v6->f0x190_64, 0, (int64_t)v64) /* likely */;
            }
        } else {
            sub_140300940(a2, (void *)v6 + 400);
        }
    }
    if ((int32_t)a2->f0x8_32 > 679) {
        sub_14043afe0(a2, (void *)v6 + 144);
    } else {
        v6->f0x98_32 = 0;
        if (v6->f0x9c_32 != 0) {
            v6->f0x9c_32 = 0;
            v70 = v6->f0x90_64;
            if (v70 != 0) {
                v6->f0x90_64 = sub_140324c10(v70, 0, 8) /* likely */;
            }
        }
        v71 = v6->f0x88_32;
        if (v71 >= 1) {
            v72 = v71 + v6->f0x98_32;
            v6->f0x98_32 = v72;
            v73 = v6->f0x9c_32;
            if (v72 > v73) {
                v74 = sub_1402d7bd0((uint32_t)v72, (uint32_t)v73, 8);
                v6->f0x9c_32 = v74;
                v75 = v6->f0x90_64;
                if (v75 != 0 || (int32_t)v74 >= 1) {
                    v6->f0x90_64 = sub_140324c10(v75, (uint32_t)(v74 << 3), 8) /* likely */;
                }
            }
            if ((int32_t)v6->f0x88_32 >= 1) {
                v76 = 0;
                v77 = 0;
                do {
                    *(uint64_u *)(v76 + v6->f0x90_64) = 0;
                    v78 = v77 + 1;
                    v76 = v76 + 8;
                    v77 = v78;
                } while (v77 < (int32_t)v6->f0x88_32);
            }
        }
    }
    if ((int32_t)a2->f0x8_32 >= 797) {
        sub_140379980(a2, (void *)v6 + 1232);
    }
    if ((int32_t)a2->f0x8_32 >= 834) {
        if (a2->f0x18_32 == 0) {
            *(uint32_u *)local_118 = v6->f0x140_64 != 0;
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, local_118, 4) /* likely */;
            } else {
                v79 = (uint64_t)&local_118[3];
                v80 = 3;
                do {
                    VCALL(a2, 1)(a2, v79, 1) /* likely */;
                    v81 = v80 - 1;
                    v79 = v79 - 1;
                    v80 = v81;
                } while (v80 > -1);
                v6 = (struct class_141ce1b48 *)local_110;
            }
            if (*(uint32_u *)local_118 != 0) {
                v82 = (struct s_1408ed6b0_0 *)v6->f0x140_64;
                sub_14090b8c0(v82, a2, v6, 0xffffffff);
            }
        } else {
            *(uint32_u *)local_118 = 0;
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, local_118, 4) /* likely */;
            } else {
                v83 = (uint64_t)&local_118[3];
                v84 = 3;
                do {
                    VCALL(a2, 1)(a2, v83, 1) /* likely */;
                    v85 = v84 - 1;
                    v83 = v83 - 1;
                    v84 = v85;
                } while (v84 > -1);
                v6 = (struct class_141ce1b48 *)local_110;
            }
            if (*(uint32_u *)local_118 != 0) {
                v86 = (struct s_1408ed6b0_0 *)sub_14038f5c0(504) /* likely */;
                local_f8 = (uint64_t)v86;
                if (v86 == NULL) {
                    v87 = NULL;
                } else {
                    v87 = (struct s_1408ed6b0_0 *)sub_1408ed6b0(v86);
                }
                v6->f0x140_64 = (uint64_t)v87;
                sub_14090b8c0(v87, a2, v6, 0xffffffff);
            }
        }
    }
    if (a2->f0x18_32 != 0 && *(uint32_u *)&g_1423b8e2c != 0 && *(uint32_u *)&g_1423b8e00 == 0 && *(uint32_u *)&g_1423b8e18 == 0) {
        v6->vt->vf53_DumpTempAllocsToFile(v6, 0x3dffc, 0) /* likely */;
    }
    return;
}
