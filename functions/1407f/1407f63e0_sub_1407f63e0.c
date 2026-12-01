/* sub_1407f63e0 @ 0x1407f63e0
 * 1773 bytes, 66 blocks, 428 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f66f7 sub_1402d7bd0
 *   0x1407f6717 sub_140324c10
 *   0x1407f6751 sub_1402d7bd0
 *   0x1407f6771 sub_140324c10
 *   0x1407f67c0 sub_1402d7bd0
 *   0x1407f67e0 sub_140324c10
 *   0x1407f6808 sub_1402d7bd0
 *   0x1407f6828 sub_140324c10
 *   0x1407f6870 sub_140388e20
 *   0x1407f68ec sub_1402d7bd0
 *   0x1407f690c sub_140324c10
 *   0x1407f6949 sub_1402d7bd0
 *   0x1407f6969 sub_140324c10
 *   0x1407f6991 sub_1402d7bd0
 *   0x1407f69b1 sub_140324c10
 *   0x1407f69eb sub_1402d7bd0
 *   0x1407f6a0b sub_140324c10
 * structure: 30 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dbf74 g_1422dbf74 read 4
 * interface:
 *   signature: i32@rax sub_1407f63e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f63e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f63e0_2) == 16, "");

struct s_1407f63e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f63e0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f63e0_1) == 28, "");

struct s_1407f63e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f63e0_3) == 16, "");

struct s_1407f63e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f63e0_32) == 16, "");

struct s_1407f63e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f63e0_33) == 860, "");

struct s_140388e20_2; /* likely: accessed elsewhere (types.h) */

// 0x1407f63e0 sub_1407f63e0 (1773 bytes)
// likely: the result (heuristic)
int32_t sub_1407f63e0(uint64_t a1, struct s_1407f63e0_1 *a2, struct s_1407f63e0_2 *a3, struct s_1407f63e0_3 *a4, uint64_t a5)
{
    struct s_1407f63e0_32 *v1;
    int32_t v2, v6, v7, v18, v19, v36, v37, v38, v43, v44, v45, v51, v52, v53, v58, v59, v60, v65, v66,
        v67, v71, v72, v73, v76, v77, v78, v82, v83, v84, v91, v92;
    void *v3, *v9, *v41, *v48, *v57, *v87, *v90;
    uint64_t v4, v5, v10, v17, v20, v27, v39, v40, v42, v46, v47, v49, v54, v55, v56, v61, v62, v64, v68,
        v69, v70, v74, v75, v79, v80, v81, v85, v86, v88;
    struct s_1407f63e0_33 *v8;
    float v11, v12, v13, v14, v16, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v50;
    uint128_t v15;
    bool v34, v35;
    uint32_t v63, v89;
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_cc[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_1407f63e0_32 *)a5;
    *(uint64_u *)local_108 = 0;
    local_100 = 0;
    v2 = a2->f0x18_32;
    *(uint64_u *)local_f8 = 0;
    local_f0 = 0;
    *(uint64_u *)local_e8 = 0;
    local_e0 = 0;
    shadow_1 = 0;
    if (v2 < 1) {
        v3 = (void *)a4 + 8;
    } else {
        local_110 = 0;
        v4 = 0;
        v5 = 0;
        v6 = v2;
        v7 = 0;
        for (;;) {
            v8 = (struct s_1407f63e0_33 *)a2->f0x0_64;
            v9 = (void *)a2->f0x10_64;
            v10 = (uint64_t)*(uint16_u *)(v9 + v4) * 56 + v8->f0x60_64;
            if (v8->f0x2bc_32 != 0) {
                v11 = *(float_u *)v10;
                v12 = *(float_u *)(v10 + 4);
                v13 = *(float_u *)(v10 + 8);
                v14 = v12 * v8->f0x330_f32 + v11 * v8->f0x320_f32 + v13 * v8->f0x340_f32 + v8->f0x350_f32;
                v15 = (uint128_t)as_u32(v12 * v8->f0x334_f32 + v11 * v8->f0x324_f32 + v13 * v8->f0x344_f32 + v8->f0x354_f32);
                v16 = v12 * v8->f0x338_f32 + v11 * v8->f0x328_f32 + v13 * v8->f0x348_f32 + v8->f0x358_f32;
            } else {
                v17 = *(uint64_u *)v10;
                v16 = *(float_u *)(v10 + 8);
                *(uint64_u *)local_d8 = v17;
                v14 = *(float_u *)local_d8;
                v15 = ((uint128_t)(uint32_t)(v17 >> 32) << 96) | (((uint128_t)(uint32_t)(v17 >> 32) << 64) | (((uint64_t)(uint32_t)(v17 >> 32) << 32) | (uint32_t)(v17 >> 32)));
            }
            v18 = v5 + 1;
            *(float_u *)local_108 = v14;
            local_118 = v18;
            v19 = v18 % v6;
            *(uint32_u *)&local_108[4] = v15;
            local_100 = as_u32(v16);
            v20 = (uint64_t)*(uint16_u *)(v9 + ((int64_t)v19 << 1)) * 56 + v8->f0x60_64;
            if (v8->f0x2bc_32 != 0) {
                v21 = *(float_u *)v20;
                v22 = *(float_u *)(v20 + 4);
                v23 = *(float_u *)(v20 + 8);
                v24 = v22 * v8->f0x334_f32 + v21 * v8->f0x324_f32 + v23 * v8->f0x344_f32 + v8->f0x354_f32;
                v25 = v22 * v8->f0x330_f32 + v21 * v8->f0x320_f32 + v23 * v8->f0x340_f32 + v8->f0x350_f32;
                v26 = v22 * v8->f0x338_f32 + v21 * v8->f0x328_f32 + v23 * v8->f0x348_f32 + v8->f0x358_f32;
            } else {
                v27 = *(uint64_u *)v20;
                v26 = *(float_u *)(v20 + 8);
                *(uint64_u *)local_cc = v27;
                v24 = as_f32((uint32_t)(v27 >> 32));
                v25 = *(float_u *)local_cc;
            }
            v28 = as_f32((uint32_t)v15) * a3->f0x4_f32;
            v29 = v14 * a3->f0x0_f32;
            v30 = v16 * a3->f0x8_f32;
            *(float_u *)&local_f8[4] = v24;
            v31 = v24 * a3->f0x4_f32;
            *(float_u *)local_f8 = v25;
            v32 = v25 * a3->f0x0_f32;
            local_f0 = as_u32(v26);
            v33 = v28 + v29 + v30 - a3->f0xc_f32;
            v34 = 5.0f > as_f32(as_u32(v31 + v32 + v26 * a3->f0x8_f32 - a3->f0xc_f32) & 0x7fffffff);
            if (!(5.0f > as_f32((uint32_t)(insert128(v15, as_u32(v33), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                v35 = !(v33 > 0.0f);
                if (v35) {
                    v36 = v1->f0x8_32;
                    v37 = v1->f0xc_32;
                    v38 = v36 + 1;
                    v1->f0x8_32 = v38;
                    if (v38 > v37) {
                        v39 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v37, 12);
                        v1->f0xc_32 = v39;
                        v40 = v1->f0x0_64;
                        if (v40 != 0 || (int32_t)v39 >= 1) {
                            v1->f0x0_64 = sub_140324c10(v40, (uint32_t)(v39 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v3 = (void *)a4 + 8;
                    v41 = (void *)v1->f0x0_64;
                    v42 = (int64_t)v36 * 3;
                } else {
                    v43 = a4->f0x8_32;
                    v44 = a4->f0xc_32;
                    v45 = v43 + 1;
                    a4->f0x8_32 = v45;
                    if (v45 > v44) {
                        v46 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v44, 12);
                        a4->f0xc_32 = v46;
                        v47 = a4->f0x0_64;
                        if (v47 != 0 || (int32_t)v46 >= 1) {
                            a4->f0x0_64 = sub_140324c10(v47, (uint32_t)(v46 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v3 = (void *)a4 + 8;
                    v41 = (void *)a4->f0x0_64;
                    v42 = (int64_t)v43 * 3;
                }
                v48 = v41 + (v42 << 2);
                *(uint64_u *)v48 = *(uint64_u *)local_108;
                *(uint32_u *)(v48 + 8) = local_100;
                if (!v34) {
                    sub_140388e20(local_108, local_f8, shadow_2, local_e8, /*out rax*/ &v49);
                    if ((uint32_t)v49 != 0) {
                        v50 = *(float_u *)&g_1422dbf74;
                        if (v50 > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)local_e8 - *(float_u *)local_f8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            if (v50 > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_e8[4] - *(float_u *)&local_f8[4]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                if (v50 > as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_e0) - as_f32(local_f0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    if (v35) {
                                        v51 = v1->f0x8_32;
                                        v52 = v1->f0xc_32;
                                        v53 = v51 + 1;
                                        v1->f0x8_32 = v53;
                                        if (v53 > v52) {
                                            v54 = sub_1402d7bd0((uint32_t)v53, (uint32_t)v52, 12);
                                            v1->f0xc_32 = v54;
                                            v55 = v1->f0x0_64;
                                            if (v55 != 0 || (int32_t)v54 >= 1) {
                                                v1->f0x0_64 = sub_140324c10(v55, (uint32_t)(v54 * 3) << 2, 8) /* likely */;
                                            }
                                        }
                                        v56 = v51;
                                        v57 = (void *)v1->f0x0_64;
                                    } else {
                                        v58 = *(uint32_u *)v3;
                                        v59 = a4->f0xc_32;
                                        v60 = v58 + 1;
                                        *(uint32_u *)v3 = v60;
                                        if (v60 > v59) {
                                            v61 = sub_1402d7bd0((uint32_t)v60, (uint32_t)v59, 12);
                                            a4->f0xc_32 = v61;
                                            v62 = a4->f0x0_64;
                                            if (v62 != 0 || (int32_t)v61 >= 1) {
                                                a4->f0x0_64 = sub_140324c10(v62, (uint32_t)(v61 * 3) << 2, 8) /* likely */;
                                            }
                                        }
                                        v56 = v58;
                                        v57 = (void *)a4->f0x0_64;
                                    }
                                    *(uint64_u *)(v57 + v56 * 12) = *(uint64_u *)local_f8;
                                    v63 = local_f0;
                                    v64 = v56 * 3;
                                    goto L_b56;
                                }
                            }
                        }
                        v65 = a4->f0x8_32;
                        v66 = a4->f0xc_32;
                        v67 = v65 + 1;
                        a4->f0x8_32 = v67;
                        if (v67 > v66) {
                            v68 = sub_1402d7bd0((uint32_t)v67, (uint32_t)v66, 12);
                            a4->f0xc_32 = v68;
                            v69 = a4->f0x0_64;
                            if (v69 != 0 || (int32_t)v68 >= 1) {
                                a4->f0x0_64 = sub_140324c10(v69, (uint32_t)(v68 * 3) << 2, 8) /* likely */;
                            }
                        }
                        v70 = a4->f0x0_64 + (int64_t)v65 * 12;
                        *(uint64_u *)v70 = *(uint64_u *)local_e8;
                        *(uint32_u *)(v70 + 8) = local_e0;
                        v71 = v1->f0x8_32;
                        v72 = v1->f0xc_32;
                        v73 = v71 + 1;
                        v1->f0x8_32 = v73;
                        if (v73 > v72) {
                            v74 = sub_1402d7bd0((uint32_t)v73, (uint32_t)v72, 12);
                            v1->f0xc_32 = v74;
                            v75 = v1->f0x0_64;
                            if (v75 != 0 || (int32_t)v74 >= 1) {
                                v1->f0x0_64 = sub_140324c10(v75, (uint32_t)(v74 * 3) << 2, 8) /* likely */;
                            }
                        }
                        v57 = (void *)v1->f0x0_64;
                        *(uint64_u *)(v57 + (int64_t)v71 * 12) = *(uint64_u *)local_e8;
                        v63 = local_e0;
                        v64 = (int64_t)v71 * 3;
                        v3 = (void *)a4 + 8;
                    L_b56:
                        *(uint32_u *)(v57 + (v64 << 2) + 8) = v63;
                    }
                }
                v7 = shadow_1;
            } else {
                v76 = a4->f0x8_32;
                v77 = a4->f0xc_32;
                v78 = v76 + 1;
                a4->f0x8_32 = v78;
                if (v78 > v77) {
                    v79 = sub_1402d7bd0((uint32_t)v78, (uint32_t)v77, 12);
                    a4->f0xc_32 = v79;
                    v80 = a4->f0x0_64;
                    if (v80 != 0 || (int32_t)v79 >= 1) {
                        a4->f0x0_64 = sub_140324c10(v80, (uint32_t)(v79 * 3) << 2, 8) /* likely */;
                    }
                }
                v81 = a4->f0x0_64 + (int64_t)v76 * 12;
                *(uint64_u *)v81 = *(uint64_u *)local_108;
                *(uint32_u *)(v81 + 8) = local_100;
                v82 = v1->f0x8_32;
                v83 = v1->f0xc_32;
                v84 = v82 + 1;
                v1->f0x8_32 = v84;
                if (v84 > v83) {
                    v85 = sub_1402d7bd0((uint32_t)v84, (uint32_t)v83, 12);
                    v1->f0xc_32 = v85;
                    v86 = v1->f0x0_64;
                    if (v86 != 0 || (int32_t)v85 >= 1) {
                        v1->f0x0_64 = sub_140324c10(v86, (uint32_t)(v85 * 3) << 2, 8) /* likely */;
                    }
                }
                v87 = (void *)v1->f0x0_64;
                v88 = *(uint64_u *)local_108;
                v89 = v7 + 1;
                shadow_1 = v89;
                v90 = v87 + (int64_t)v82 * 12;
                *(uint64_u *)v90 = v88;
                *(uint32_u *)(v90 + 8) = local_100;
                v7 = v89;
                v3 = (void *)a4 + 8;
            }
            v91 = a2->f0x18_32;
            v4 = local_110 + 2;
            v92 = local_118;
            local_110 = v4;
            if (v92 >= v91) {
                if (v7 < 3) break;
                return 0;
            }
            v5 = (uint32_t)v92;
            v6 = v91;
            a3 = (struct s_1407f63e0_2 *)shadow_2;
        }
    }
    if (*(int32_u *)v3 < 3 || (int32_t)v1->f0x8_32 < 3) {
        return 0;
    }
    return 1;
}
