/* sub_1408b9e20 @ 0x1408b9e20
 * 1985 bytes, 99 blocks, 528 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b9ec2 sub_1403c4d50
 *   0x1408b9eec sub_1403963c0
 *   0x1408b9f01 sub_140324820
 *   0x1408b9f3e memmove (import)
 *   0x1408b9f52 sub_1402d7bd0
 *   0x1408b9f77 sub_140324c10
 *   0x1408b9fa2 sub_140324c10
 *   0x1408b9fd4 sub_1403c4d50
 *   0x1408b9ffb sub_1403963c0
 *   0x1408ba010 sub_140324820
 *   0x1408ba04e memmove (import)
 *   0x1408ba062 sub_1402d7bd0
 *   0x1408ba087 sub_140324c10
 *   0x1408ba0b1 sub_140324c10
 *   0x1408ba176 sqrt (import)
 *   0x1408ba1d6 sqrt (import)
 *   0x1408ba237 sqrt (import)
 *   0x1408ba298 sqrt (import)
 *   0x1408ba321 sqrt (import)
 *   0x1408ba374 memmove (import)
 *   0x1408ba38a sub_1402d7bd0
 *   0x1408ba3af sub_140324c10
 *   0x1408ba3da sub_140324c10
 *   0x1408ba4b3 acosf (import)
 *   0x1408ba4c6 acosf (import)
 *   0x1408ba51c memmove (import)
 *   0x1408ba530 sub_1402d7bd0
 *   0x1408ba555 sub_140324c10
 *   0x1408ba57f sub_140324c10
 * structure: 48 ifs, 0 switches, 3 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141cd5ae0 u"Found non valid position track for %s, %d frames, instead of..."
 *   0x141cd5bb0 u"Found non valid rotation track for %s, %d frames, instead of..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1408b9e20(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408b9e20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1408b9e20_34 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_1408b9e20_35 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9e20_1) == 32, "");

struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0x9c_32 */

struct s_1408b9e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9e20_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408b9e20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9e20_33) == 12, "");

struct s_1408b9e20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9e20_34) == 12, "");

struct s_1408b9e20_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9e20_35) == 16, "");

// 0x1408b9e20 sub_1408b9e20 (1985 bytes)
// likely: the result (heuristic)
int32_t sub_1408b9e20(struct class_141cd7c90 *a1, struct s_1408b9e20_1 *a2, float a3, float a4)
{
    uint32_t v1, v2, v3, v11, v12, v27, v35, v42, v49, v63, v74, v83;
    struct s_1408b9e20_32 *v4;
    uint64_t v5, v6, v7, v8, v10, v14, v15, v17, v19, v64, v65, v67, v85, v87;
    int32_t v9, v16, v18, v20, v66, v68, v84, v86;
    struct s_1408b9e20_33 *v13;
    bool v21;
    struct s_1408b9e20_34 *v22;
    float v23, v24, v25, v29, v30, v31, v32, v36, v37, v38, v39, v43, v44, v45, v46, v50, v51, v52, v53,
        v57, v58, v59, v60, v70, v71, v72, v73, v77, v79;
    int64_t v26, v76;
    void *v28, *v56, *v75;
    double v33, v40, v47, v54, v61;
    uint128_t v34, v41, v48, v55, v62, v78, v80, v81, v82;
    struct s_1408b9e20_35 *v69;
    uint8_t local_e8[8];
    uint8_t local_e0[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_1 = 0;
    v1 = a2->f0x8_32;
    if (v1 == 1) {
        v2 = 0;
    } else {
        v3 = a1->f0x9c_32;
        if (v1 == v3) {
            v2 = 0;
        } else {
            v4 = (struct s_1408b9e20_32 *)sub_1403c4d50((void *)a1 + 96, local_e8);
            if (v4->f0x8_32 == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = v4->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Found non valid position track for %s, %d frames, instead of %d. Chopping!", v5, v1, v3) /* likely */;
            *(uint64_u *)local_e0 = 0;
            v6 = *(uint64_u *)local_e8;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
            }
            shadow_1 = 1;
            a2->f0x8_32 = a2->f0x8_32 - (a2->f0x8_32 - 1);
            v7 = sub_1402d7bd0(a2->f0x8_32, a2->f0xc_32, 12);
            if ((uint32_t)v7 != a2->f0xc_32) {
                a2->f0xc_32 = v7;
                v8 = a2->f0x0_64;
                if (v8 != 0 || (int32_t)v7 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 2, 8) /* likely */;
                }
            }
            v9 = a2->f0x8_32;
            if (a2->f0xc_32 == (uint32_t)v9) {
                v2 = 1;
            } else {
                a2->f0xc_32 = v9;
                v10 = a2->f0x0_64;
                if (v10 != 0 || v9 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 * 12), 8) /* likely */;
                    v2 = 1;
                } else {
                    v2 = 1;
                }
            }
        }
    }
    v11 = a2->f0x18_32;
    if (v11 != 1) {
        v12 = a1->f0x9c_32;
        if (v11 != v12) {
            v13 = (struct s_1408b9e20_33 *)sub_1403c4d50((void *)a1 + 96, local_e8);
            if (v13->f0x8_32 == 0) {
                v14 = (uint64_t)&g_141a682c0;
            } else {
                v14 = v13->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Found non valid rotation track for %s, %d frames, instead of %d. Chopping!", v14, v11, v12) /* likely */;
            *(uint64_u *)local_e0 = 0;
            v15 = *(uint64_u *)local_e8;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            shadow_1 = 1;
            a2->f0x18_32 = a2->f0x18_32 - (a2->f0x18_32 - 1);
            v16 = (uint32_t)sub_1402d7bd0(a2->f0x18_32, a2->f0x1c_32, 16);
            if ((uint32_t)v16 != a2->f0x1c_32) {
                a2->f0x1c_32 = v16;
                v17 = a2->f0x10_64;
                if (v17 != 0 || v16 >= 1) {
                    a2->f0x10_64 = sub_140324c10(v17, (uint32_t)(v16 << 4), 8) /* likely */;
                }
            }
            v18 = a2->f0x18_32;
            if (a2->f0x1c_32 == (uint32_t)v18) {
                v2 = 1;
            } else {
                a2->f0x1c_32 = v18;
                v19 = a2->f0x10_64;
                if (v19 != 0 || v18 >= 1) {
                    a2->f0x10_64 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
                    v2 = 1;
                } else {
                    v2 = 1;
                }
            }
        }
    }
    v20 = a2->f0x8_32;
    v21 = v20 < 2;
    if (!v21) {
        if (a3 >= 0.0f) {
            v22 = (struct s_1408b9e20_34 *)a2->f0x0_64;
            *(uint64_u *)local_e8 = v22->f0x0_64;
            *(uint32_u *)local_e0 = v22->f0x8_32;
            if (!v21) {
                v23 = *(float_u *)local_e0;
                v24 = *(float_u *)&local_e8[4];
                v25 = *(float_u *)local_e8;
                if (v20 < 5) {
                    v26 = 1;
                    v27 = 1;
                } else {
                    v27 = 1;
                    v28 = (void *)v22 + 32;
                    v26 = 1;
                    do {
                        if (v27 == 0) goto L_b67;
                        v29 = v25 - *(float_u *)(v28 - 20);
                        v30 = v24 - *(float_u *)(v28 - 16);
                        v31 = v23 - *(float_u *)(v28 - 12);
                        v32 = v30 * v30 + v29 * v29 + v31 * v31;
                        v33 = (double)v32;
                        if (0.0 > v33) {
                            v34 = sqrt(v33, v33, v32) /* likely */;
                        } else {
                            v34 = v_fsqrt64x2((uint128_t)as_u64(v33));
                        }
                        v35 = !((float)as_f64((uint64_t)v34) > a3) ? v27 : 0;
                        if (v35 == 0) goto L_b67;
                        v36 = v25 - *(float_u *)(v28 - 8);
                        v37 = v24 - *(float_u *)(v28 - 4);
                        v38 = v23 - *(float_u *)v28;
                        v39 = v37 * v37 + v36 * v36 + v38 * v38;
                        v40 = (double)v39;
                        if (0.0 > v40) {
                            v41 = sqrt(v40, v40, v39) /* likely */;
                        } else {
                            v41 = v_fsqrt64x2((uint128_t)as_u64(v40));
                        }
                        v42 = !((float)as_f64((uint64_t)v41) > a3) ? v35 : 0;
                        if (v42 == 0) goto L_b67;
                        v43 = v25 - *(float_u *)(v28 + 4);
                        v44 = v24 - *(float_u *)(v28 + 8);
                        v45 = v23 - *(float_u *)(v28 + 12);
                        v46 = v44 * v44 + v43 * v43 + v45 * v45;
                        v47 = (double)v46;
                        if (0.0 > v47) {
                            v48 = sqrt(v47, v47, v46) /* likely */;
                        } else {
                            v48 = v_fsqrt64x2((uint128_t)as_u64(v47));
                        }
                        v49 = !((float)as_f64((uint64_t)v48) > a3) ? v42 : 0;
                        if (v49 == 0) goto L_b67;
                        v50 = v25 - *(float_u *)(v28 + 16);
                        v51 = v24 - *(float_u *)(v28 + 20);
                        v52 = v23 - *(float_u *)(v28 + 24);
                        v53 = v51 * v51 + v50 * v50 + v52 * v52;
                        v54 = (double)v53;
                        if (0.0 > v54) {
                            v55 = sqrt(v54, v54, v53) /* likely */;
                        } else {
                            v55 = v_fsqrt64x2((uint128_t)as_u64(v54));
                        }
                        v27 = !((float)as_f64((uint64_t)v55) > a3) ? v49 : 0;
                        v26 = v26 + 4;
                        v28 = v28 + 48;
                    } while (v26 < (int64_t)v20 - 3);
                }
                v56 = (void *)v22 + ((v26 + ((v26 + 1) << 1)) << 2);
                while (v26 < v20) {
                    if (v27 == 0) goto L_b67;
                    v57 = v25 - *(float_u *)(v56 - 8);
                    v58 = v24 - *(float_u *)(v56 - 4);
                    v59 = v23 - *(float_u *)v56;
                    v60 = v58 * v58 + v57 * v57 + v59 * v59;
                    v61 = (double)v60;
                    if (0.0 > v61) {
                        v62 = sqrt(v61, v61, v60) /* likely */;
                    } else {
                        v62 = v_fsqrt64x2((uint128_t)as_u64(v61));
                    }
                    v27 = !((float)as_f64((uint64_t)v62) > a3) ? v27 : 0;
                    v26 = v26 + 1;
                    v56 = v56 + 12;
                }
                if (v27 != 0) goto L_b59;
            L_b67:
                v2 = shadow_1;
                goto L_b68;
            }
        L_b59:
            v63 = a2->f0x8_32 - (a2->f0x8_32 - 1);
            a2->f0x8_32 = v63;
            v64 = sub_1402d7bd0(v63, a2->f0xc_32, 12);
            if ((uint32_t)v64 != a2->f0xc_32) {
                a2->f0xc_32 = v64;
                v65 = a2->f0x0_64;
                if (v65 != 0 || (int32_t)v64 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v65, (uint32_t)(v64 * 3) << 2, 8) /* likely */;
                }
            }
            v66 = a2->f0x8_32;
            if (a2->f0xc_32 == (uint32_t)v66) {
                v2 = 1;
            } else {
                a2->f0xc_32 = v66;
                v67 = a2->f0x0_64;
                if (v67 != 0 || v66 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v67, (uint32_t)(v66 * 12), 8) /* likely */;
                    v2 = 1;
                } else {
                    v2 = 1;
                }
            }
        L_b68:;
        }
    }
    v68 = a2->f0x18_32;
    if (v68 < 2 || !(a4 >= 0.0f)) {
        return v2;
    }
    v69 = (struct s_1408b9e20_35 *)a2->f0x10_64;
    v70 = v69->f0x0_f32;
    v71 = v69->f0x4_f32;
    v72 = v69->f0x8_f32;
    v73 = v69->f0xc_f32;
    v74 = 1;
    v75 = (void *)v69 + 24;
    v76 = 1;
    do {
        if (v74 == 0) {
            return v2;
        }
        v77 = v72 * *(float_u *)v75;
        v78 = (uint128_t)as_u32(v71 * *(float_u *)(v75 - 4) + v70 * *(float_u *)(v75 - 8) + v77 + v73 * *(float_u *)(v75 + 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(0.9999999f > as_f32((uint32_t)v78 & 0x7fffffff))) {
            v79 = 0.0f;
        } else if (!(-1.0f > as_f32((uint32_t)v78))) {
            v80 = insert128(v78, as_u32(f32_min_x86(as_f32((uint32_t)v78), 1.0f)), 0, 32);
            v81 = acosf(v80, v77) /* likely */;
            v79 = as_f32((uint32_t)v81) * 0.31830987f;
        } else {
            v82 = acosf(-1.0f, v77, -1.0f) /* likely */;
            v79 = as_f32((uint32_t)v82) * 0.31830987f;
        }
        v83 = v79 > as_f32(shadow_3) ? 0 : v74;
        v76 = v76 + 1;
        v74 = v83;
        v75 = v75 + 16;
    } while (v76 < v68);
    if (v83 == 0) {
        return v2;
    }
    a2->f0x18_32 = a2->f0x18_32 - (a2->f0x18_32 - 1);
    v84 = (uint32_t)sub_1402d7bd0(a2->f0x18_32, a2->f0x1c_32, 16);
    if ((uint32_t)v84 != a2->f0x1c_32) {
        a2->f0x1c_32 = v84;
        v85 = a2->f0x10_64;
        if (v85 != 0 || v84 >= 1) {
            a2->f0x10_64 = sub_140324c10(v85, (uint32_t)(v84 << 4), 8) /* likely */;
        }
    }
    v86 = a2->f0x18_32;
    if (a2->f0x1c_32 != (uint32_t)v86) {
        a2->f0x1c_32 = v86;
        v87 = a2->f0x10_64;
        if (v87 != 0 || v86 >= 1) {
            a2->f0x10_64 = sub_140324c10(v87, (uint32_t)(v86 << 4), 8) /* likely */;
        }
    }
    return 1;
}
