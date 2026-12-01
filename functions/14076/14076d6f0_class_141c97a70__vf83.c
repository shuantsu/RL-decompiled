/* class_141c97a70::vf83 @ 0x14076d6f0
 * name: class_141c97a70::vf83 (vtable); C name class_141c97a70__vf83
 * 1915 bytes, 86 blocks, 451 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076d749 sub_1408de020
 *   0x14076d778 sub_14076de70
 *   0x14076d871 acosf (import)
 *   0x14076d8a7 sqrt (import)
 *   0x14076d962 sub_140604f80
 *   0x14076dac5 (indirect)
 *   0x14076daec sub_140463230
 *   0x14076db32 sub_140530770
 *   0x14076db97 sub_1403963c0
 *   0x14076dbb0 sub_140463230
 *   0x14076dbd5 sub_1403b9410
 *   0x14076dc06 (indirect)
 *   0x14076dc42 sub_1402d7bd0
 *   0x14076dc6a sub_140324c10
 *   0x14076dc8a memset (import)
 *   0x14076dcd0 (indirect)
 *   0x14076dd4b sub_140324c10
 *   0x14076dd65 (indirect)
 *   0x14076ddba sub_1402d7bd0
 *   0x14076ddd9 sub_140324c10
 *   0x14076de26 sub_140324820
 * structure: 47 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * strings:
 *   0x141c95570 u"UGearMorph_WeightByBoneAngle: WARNING Unable to create Mater..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fdd20 g_1424fdd20 read 16
 *   0x1424fdd30 g_1424fdd30 read 16
 *   0x1424fdd40 g_1424fdd40 read 16
 * class: class_141c97a70 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 83 of 0x141c97a70 vtable_141c97a70 [code]
 * interface:
 *   signature: void class_141c97a70__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076d6f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d6f0_1) == 16, "");

struct class_141c97a70; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xa0_64, f0xb0_32, f0xb4_32, f0xb8_64, f0xc4_8, f0xc8_64, f0xd0_32, f0xd8_32, f0xdc_64, f0xe8_64 */

struct s_14076d6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[600];
    uint64_t f0x260_64; /* pointer */
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[16];
    uint64_t f0x280_64; /* struct s_14076d6f0_33 * */
    uint8_t _pad_0x288[168];
    uint32_t f0x330_32;
    uint8_t _pad_0x334[436];
    uint32_t f0x4e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d6f0_32) == 1260, "");

struct s_14076d6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[60];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d6f0_33) == 208, "");

struct s_14076d6f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14076d6f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d6f0_34) == 88, "");

struct s_14076d6f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d6f0_35) == 8, "");

struct s_14076d6f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14076d6f0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d6f0_36) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_14076d6f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076d6f0_37) == 12, "");

// 0x14076d6f0 class_141c97a70__vf83 (1915 bytes)
// likely: that there is no result (heuristic)
void class_141c97a70__vf83(struct class_141c97a70 *this, struct s_14076d6f0_1 *a2)
{
    struct s_14076d6f0_32 *v1, *v48, *v52, *v59;
    uint64_t v2, v3, v5, v33, v34, v50, v55, v57, v58, v65, v66, v69, v70, v73, v75, v80;
    struct s_14076d6f0_33 *v4, *v53;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    float v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v35, v38, v39, v40, v41,
        v42, v47;
    double v18;
    int32_t v31, v37, v44, v54, v60, v61, v62, v63, v64, v71, v74, v76, v77, v78, v79, v81, v82;
    uint32_t v36;
    bool v43, v45;
    void *v46, *v72;
    struct s_14076d6f0_34 *v49;
    struct s_14076d6f0_36 *v51;
    struct s_14076d6f0_35 *v56, *v67;
    struct s_14076d6f0_37 *v68;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14076d6f0_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1408de020(v1, this->f0xb8_64);
    v3 = (int32_t)v2;
    if ((uint32_t)v2 == -1 || *(int32_u *)(this->f0x88_64 + 816) <= (int32_t)v2) {
        return;
    }
    sub_14076de70(this, &local_98, (uint32_t)v2);
    v4 = *(ptr_u *)(this->f0x88_64 + 640);
    v5 = v4->f0xc8_64 + v3 * 80;
    v6 = (uint128_t)*(uint32_u *)(v5 + 16) ^ 0x80000000;
    v7 = insert128(v_shuffle32x4(v6, v6, 1, 0, 6, 7), *(uint32_u *)(v5 + 20) ^ 0x80000000, 0, 32);
    v8 = insert128(v_shuffle32x4(v7, v7, 2, 1, 4, 7), *(uint32_u *)(v5 + 24) ^ 0x80000000, 0, 32);
    v9 = insert128(v_shuffle32x4(v8, v8, 3, 1, 6, 4), *(uint32_u *)(v5 + 28), 0, 32);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 7, 4);
    *(uint128_u *)local_a8 = v10;
    v11 = local_98;
    v12 = v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v11);
    v13 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 3, 2, 5, 4), v_shuffle32x4(v10, v10, 0, 0, 4, 4)), *(uint128_u *)&g_1424fdd40), v12), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 3, 4, 5), v_shuffle32x4(v10, v10, 1, 1, 5, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_shuffle32x4(v10, v10, 2, 2, 6, 6)), *(uint128_u *)&g_1424fdd20));
    v14 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 3, 3, 7, 7));
    v15 = acosf(v3 * 10, v4, v11, v12) /* likely */;
    v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) + as_f32((uint32_t)v15)), 0, 32);
    v17 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(f32_max_x86(1.0f - v14 * v14, 0.0f)), 0, 32));
    if (0.0 > as_f64((uint64_t)v17)) {
        v18 = as_f64((uint64_t)sqrt(v17) /* likely */);
    } else {
        v18 = as_f64((uint64_t)v_fsqrt64x2(v17));
    }
    v19 = (float)v18;
    if (!(v19 >= 0.0001f)) {
        v20 = 0.0f;
        v21 = 1.0f;
        v22 = 0.0f;
    } else {
        v23 = as_f32((uint32_t)v13) / v19;
        v24 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 5, 5)) / v19;
        v25 = as_f32((uint32_t)v_shuffle32x4(v13, v13, 2, 2, 6, 6)) / v19;
        v26 = v24 * v24 + v23 * v23 + v25 * v25;
        if (!(v26 > 1e-8f)) {
            v20 = 0.0f;
            v21 = 1.0f;
            v22 = 0.0f;
        } else {
            v27 = 1.0f / f32_sqrt(v26);
            v20 = v24 * v27;
            v21 = v23 * v27;
            v22 = v25 * v27;
        }
    }
    if ((this->f0xc4_8 & 1) == 0) {
        v28 = 0.0f;
        v29 = 1.0f;
    } else {
        v28 = -0.0f;
        v29 = -1.0f;
    }
    if (0.0f > v20 * v28 + v21 * v28 + v22 * v29) {
        v16 = v16 ^ 0x80000000;
    }
    v30 = as_f32((uint32_t)sub_140604f80(v16));
    this->f0xb0_f32 = v30;
    v31 = this->f0xd0_32;
    if (v31 < 1) {
        v32 = 0.0f;
        v33 = __clobbered_r8;
        v34 = 0xffffffff;
    } else {
        v35 = 3.4e38f;
        v33 = this->f0xc8_64;
        v36 = 0;
        v37 = 0xffffffff;
        v38 = -3.4e38f;
        v34 = 0xffffffff;
        do {
            v39 = *(float_u *)v33 * 3.1415927f / 180.0f - v30;
            if (!(v39 > 3.1415927f)) {
                v40 = v39;
            } else {
                v40 = v39;
                do {
                    v41 = v40 + -6.2831855f;
                    v40 = v41;
                } while (v41 > 3.1415927f);
            }
            if (-3.1415927f > v40) {
                do {
                    v42 = v40 + 6.2831855f;
                    v40 = v42;
                } while (-3.1415927f > v42);
            }
            if (!(v40 >= 0.0f)) {
                if (v40 > v38) {
                    v38 = v40;
                    v34 = v36;
                }
            } else {
                v43 = !(v35 > v40);
                if (!v43) {
                    v35 = v40;
                }
                v37 = v43 ? (uint32_t)v37 : v36;
            }
            v44 = v36 + 1;
            v33 = v33 + 8;
            v36 = v44;
        } while ((int32_t)v36 < v31);
        v45 = (uint32_t)v34 != -1;
        if (v45 || (uint32_t)v37 != (uint32_t)v34) {
            v46 = (void *)this->f0xc8_64;
            if (v45) {
                v32 = *(float_u *)(v46 + ((int64_t)(int32_t)v34 << 3) + 4);
                if (v37 != -1) {
                    v47 = v35 - v38;
                    v32 = (v47 - v35) * *(float_u *)(v46 + ((int64_t)v37 << 3) + 4) / v47 + (v38 + v47) * v32 / v47;
                }
            } else {
                v32 = *(float_u *)(v46 + ((int64_t)v37 << 3) + 4);
            }
        } else {
            v32 = 0.0f;
        }
    }
    this->f0xb4_f32 = v32;
    if ((this->f0xc4_8 & 2) != 0) {
        v48 = (struct s_14076d6f0_32 *)this->f0x88_64;
        v49 = (struct s_14076d6f0_34 *)VCALL(v48, 168)(v48, this->f0xd8_32, v33, v34) /* likely */;
        if ((uint64_t)v49 != this->f0xe8_64) {
            this->f0xe8_64 = 0;
            if (v49 != NULL) {
                v50 = sub_140463230();
                if (v50 != 0) {
                    v51 = (struct s_14076d6f0_36 *)v49->f0x50_64;
                    while (v51 != NULL) {
                        if ((uint64_t)v51 == v50) goto L_14076db32;
                        v51 = (struct s_14076d6f0_36 *)v51->f0x80_64;
                    }
                    goto L_b48;
                }
            L_14076db32:
                this->f0xe8_64 = sub_140530770(v49);
            }
        L_b48:
            if (this->f0xe8_64 == 0) {
                v52 = (struct s_14076d6f0_32 *)this->f0x88_64;
                v53 = (struct s_14076d6f0_33 *)v52->f0x280_64;
                if (v53 != NULL) {
                    v54 = this->f0xd8_32;
                    if (v54 < (int32_t)v53->f0x88_32) {
                        if (*(uint64_u *)(v53->f0x80_64 + ((int64_t)v54 << 3)) != 0) {
                            if ((v52->f0x4e8_32 & 0x20000) == 0) {
                                v55 = *(uint64_u *)&g_1423b8e68;
                                shadow_0 = 0;
                                v56 = (struct s_14076d6f0_35 *)sub_1403b9410(sub_140463230(), v52, 0, 0, 0, v55, 0, 0);
                                v57 = (int32_t)this->f0xd8_32;
                                v58 = *(uint64_u *)(v56->f0x0_64 + 1016);
                                ((fn_t)v58)(v56, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x88_64 + 640) + 128) + (v57 << 3)), v58, v57) /* likely */;
                                v59 = (struct s_14076d6f0_32 *)this->f0x88_64;
                                v60 = v59->f0x268_32;
                                v61 = this->f0xd8_32;
                                if (v60 <= v61) {
                                    v62 = v61 - v60 + 1;
                                    v63 = v60 + v62;
                                    v59->f0x268_32 = v63;
                                    v64 = v59->f0x26c_32;
                                    if (v63 > v64) {
                                        v65 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v64, 8);
                                        v59->f0x26c_32 = v65;
                                        v66 = v59->f0x260_64;
                                        if (v66 != 0 || (int32_t)v65 >= 1) {
                                            v59->f0x260_64 = sub_140324c10(v66, (uint32_t)(v65 << 3), 8) /* likely */;
                                        }
                                    }
                                    memset(v59->f0x260_64 + ((int64_t)v60 << 3), 0, (int64_t)v62 << 3) /* likely */;
                                }
                                *(ptr_u *)(*(uint64_u *)(this->f0x88_64 + 608) + ((int64_t)(int32_t)this->f0xd8_32 << 3)) = v56;
                                this->f0xe8_64 = (uint64_t)v56;
                            } else {
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UGearMorph_WeightByBoneAngle: WARNING Unable to create MaterialInstanceConstant because bDisableFaceFXMaterialInstanceCreation is true!") /* likely */;
                            }
                        }
                    }
                }
            }
        }
        v67 = (struct s_14076d6f0_35 *)this->f0xe8_64;
        if (v67 != NULL) {
            VCALL(v67, 129)(v67, this->f0xdc_64, this->f0xb4_32) /* likely */;
        }
    }
    if (1e-5f > this->f0xb4_f32) {
        return;
    }
    v68 = (struct s_14076d6f0_37 *)this->f0xa0_64;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    if ((int32_t)v68->f0x8_32 < 1) {
        v69 = 0;
    } else {
        v70 = 0;
        v69 = 0;
        v71 = 0;
        do {
            if (*(uint64_u *)(v70 + v68->f0x0_64) == 0) goto continue_b80;
            *(uint32_u *)local_b0 = 0;
            if (*(uint32_u *)&local_b0[4] != 0) {
                *(uint32_u *)&local_b0[4] = 0;
                if (v69 != 0) {
                    local_b8 = sub_140324c10(v69, 0, 8) /* likely */;
                }
            }
            v72 = *(ptr_u *)(v70 + v68->f0x0_64);
            VCALL(v72, 83)(v72, &local_b8) /* likely */;
            if (*(int32_u *)local_b0 >= 1) {
                v73 = 0;
                v74 = 0;
                do {
                    v75 = local_b8 + v73;
                    *(uint64_u *)local_a8 = *(uint64_u *)v75;
                    *(float_u *)&local_a8[8] = *(float_u *)(v75 + 8) * this->f0xb4_f32;
                    v76 = a2->f0x8_32;
                    v77 = v76 + 1;
                    a2->f0x8_32 = v77;
                    v78 = a2->f0xc_32;
                    if (v77 <= v78) goto continue_b77;
                    v79 = (uint32_t)sub_1402d7bd0((uint32_t)v77, (uint32_t)v78, 16);
                    a2->f0xc_32 = v79;
                    v80 = a2->f0x0_64;
                    if (v80 != 0 || v79 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v80, (uint32_t)(v79 << 4), 8) /* likely */;
                    }
                continue_b77:
                    *(uint128_u *)(((int64_t)v76 << 4) + a2->f0x0_64) = *(uint128_u *)local_a8;
                    v81 = v74 + 1;
                    v73 = v73 + 16;
                    v74 = v81;
                } while (v74 < *(int32_u *)local_b0);
            }
            v69 = local_b8;
        continue_b80:
            v82 = v71 + 1;
            v70 = v70 + 8;
            v71 = v82;
        } while (v71 < (int32_t)v68->f0x8_32);
    }
    *(uint64_u *)local_b0 = 0;
    if (v69 != 0) {
        sub_140324820(v69) /* likely */;
    }
    return;
}
