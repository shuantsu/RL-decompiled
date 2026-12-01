/* sub_14029de10 @ 0x14029de10
 * 1625 bytes, 98 blocks, 416 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029de95 sqrtf (import)
 *   0x14029deef sqrtf (import)
 *   0x14029df82 sub_1402c4250
 *   0x14029dfd8 sub_1402c4290
 *   0x14029e16f sqrtf (import)
 *   0x14029e1b0 sub_14029b170
 *   0x14029e1f2 sub_1402c4250
 *   0x14029e24b sub_1402c4290
 *   0x14029e37c sub_1402c4250
 *   0x14029e3d1 sub_1402c4290
 * structure: 47 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_14029de10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14029b170_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14029de10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029de10_2) == 12, "");

struct s_14029de10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029de10_1) == 25, "");

struct s_14029de10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14029de10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029de10_0) == 24, "");

struct s_14029de10_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029de10_32) == 20, "");

// 0x14029de10 sub_14029de10 (1625 bytes)
// likely: that there is no result (heuristic)
void sub_14029de10(struct s_14029de10_0 *a1, struct s_14029de10_1 *a2, struct s_14029de10_2 *a3)
{
    float v1, v2, v3, v4, v5, v10, v12, v13, v32, v33, v34, v35, v36, v37, v38, v39, v63, v64, v66, v67,
        v68, v70, v71, v72, v73;
    uint128_t v6, v7, v8, v9, v11, v14, v15, v21, v22;
    int32_t v16, v18, v24, v25, v29, v40, v41, v43, v46, v47, v49, v75, v76, v77, v84, v85, v88, v89,
        v91, v97;
    uint64_t v17, v23, v27, v28, v48, v50, v51, v52, v53, v54, v55, v57, v58, v60, v61, v62, v65, v69,
        v79, v80, v81, v82, v90, v92, v93, v94, v95, v96;
    struct s_14029de10_32 *v19, *v30, *v45, *v87;
    void *v20, *v31, *v78;
    uint32_t v26, v44, v56, v59, v74, v83, v86;
    int64_t v42;
    uint128_t local_88;

    v1 = a3->f0x8_f32;
    v2 = a3->f0x4_f32;
    v3 = v2 * v2;
    if (!(as_f32((uint32_t)((uint128_t)as_u32(v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.70710677f)) {
        v4 = a3->f0x0_f32;
        v5 = v4 * v4 + v3;
        if (!(v5 > 2.220446e-16f)) {
            v6 = 0;
        } else {
            if (0.0f > v5) {
                v7 = sqrtf(v5, v5, v3) /* likely */;
            } else {
                v7 = (uint128_t)as_u32(f32_sqrt(v5));
            }
            v6 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v7)), 0, 32);
        }
        v8 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6)), 0, 32);
        v10 = 0.0f;
        v11 = insert128(v6, as_u32(as_f32((uint32_t)v6) * v4), 0, 32);
    } else {
        v12 = v1 * v1 + v3;
        if (!(v12 > 2.220446e-16f)) {
            v13 = 0.0f;
        } else {
            if (0.0f > v12) {
                v14 = sqrtf(v12, v12, v3) /* likely */;
            } else {
                v14 = (uint128_t)as_u32(f32_sqrt(v12));
            }
            v13 = 1.0f / as_f32((uint32_t)v14);
        }
        v15 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = 0;
        v10 = v2 * v13;
        v11 = insert128(v15, as_u32(as_f32((uint32_t)v15) * v13), 0, 32);
    }
    v16 = a1->f0x4_32;
    if (v16 > 1) {
        v17 = 0;
        v18 = 0;
        do {
            v19 = (struct s_14029de10_32 *)a1->f0x10_64;
            v20 = (void *)v19 + v17;
            if (as_f32((uint32_t)v11) * v19->f0x4_f32 + as_f32((uint32_t)v9) * v19->f0x0_f32 + v10 * v19->f0x8_f32 > as_f32((uint32_t)v11) * *(float_u *)(v20 + 4) + as_f32((uint32_t)v9) * *(float_u *)v20 + v10 * *(float_u *)(v20 + 8)) {
                v21 = *(uint128_u *)v19;
                v22 = *(uint128_u *)&v19->f0x10_32;
                *(uint128_u *)v19 = *(uint128_u *)v20;
                *(uint128_u *)&v19->f0x10_32 = *(uint128_u *)(v20 + 16);
                v23 = v17 + a1->f0x10_64;
                *(uint128_u *)v23 = v21;
                *(uint128_u *)(v23 + 16) = v22;
            }
            v24 = v18 + 1;
            v17 = v17 + 32;
            v18 = v24;
        } while (v18 < (int32_t)a1->f0x4_32);
        *(uint32_u *)(a1->f0x10_64 + 16) = 0xf149f2ca;
        v25 = a1->f0x4_32;
        if (v25 < 2) {
            v26 = v25;
        } else {
            v27 = 32;
            v28 = (uint32_t)v25;
            v29 = 1;
            do {
                v30 = (struct s_14029de10_32 *)a1->f0x10_64;
                v31 = (void *)v30 + v27;
                v32 = *(float_u *)v31 - v30->f0x0_f32;
                v33 = *(float_u *)(v31 + 8) - v30->f0x8_f32;
                v34 = *(float_u *)(v31 + 4) - v30->f0x4_f32;
                v35 = (as_f32((uint32_t)v11) * v33 - v10 * v34) * a3->f0x0_f32;
                v36 = (as_f32((uint32_t)v9) * v34 - as_f32((uint32_t)v11) * v32) * a3->f0x8_f32;
                v37 = v34 * v34 + v32 * v32 + v33 * v33;
                v38 = (v10 * v32 - as_f32((uint32_t)v9) * v33) * a3->f0x4_f32 + v35 + v36;
                if (0.0f > v37) {
                    v39 = as_f32((uint32_t)sqrtf(v37, insert128(v11, as_u32(v35), 0, 32), insert128(v9, as_u32(v36), 0, 32), v28) /* likely */);
                } else {
                    v39 = f32_sqrt(v37);
                }
                v40 = v29 + 1;
                *(float_u *)(v31 + 16) = v38 / v39;
                v41 = a1->f0x4_32;
                v27 = v27 + 32;
                v28 = (uint32_t)v41;
                v29 = v40;
            } while (v29 < v41);
            v26 = v41;
        }
        local_88 = *(uint128_u *)a1->f0x10_64;
        sub_14029b170(a1, &local_88, 1, v26 - 1);
        v42 = 0;
        do {
            v43 = a2->f0x8_32;
            v44 = a2->f0x4_32;
            v45 = (struct s_14029de10_32 *)a1->f0x10_64;
            if (v44 != (uint32_t)v43) {
                v46 = v44;
            } else {
                if (v44 != 0) {
                    v47 = v44 << 1;
                } else {
                    v47 = 1;
                }
                if (v43 >= v47) {
                    v46 = v44;
                } else {
                    if (v47 == 0) {
                        v48 = 0;
                    } else {
                        v48 = sub_1402c4250((int64_t)v47 << 5, 16) /* likely */;
                    }
                    v49 = a2->f0x4_32;
                    if (v49 < 1) {
                        v46 = v49;
                    } else {
                        v50 = v48;
                        v51 = v49;
                        do {
                            if (v50 != 0) {
                                v52 = v50 - v48 + a2->f0x10_64;
                                *(uint128_u *)v50 = *(uint128_u *)v52;
                                *(uint128_u *)(v50 + 16) = *(uint128_u *)(v52 + 16);
                            }
                            v50 = v50 + 32;
                            v51 = v51 - 1;
                        } while (v51 != 0);
                        v46 = a2->f0x4_32;
                    }
                    v53 = a2->f0x10_64;
                    if (v53 != 0) {
                        if (a2->f0x18_8 != 0) {
                            sub_1402c4290(v53);
                        }
                        v46 = a2->f0x4_32;
                    }
                    a2->f0x18_8 = 1;
                    a2->f0x10_64 = v48;
                    a2->f0x8_32 = v47;
                }
            }
            v54 = ((int64_t)v46 << 5) + a2->f0x10_64;
            if (v54 != 0) {
                v55 = v42 + (uint64_t)v45;
                *(uint128_u *)v54 = *(uint128_u *)v55;
                *(uint128_u *)(v54 + 16) = *(uint128_u *)(v55 + 16);
            }
            v42 = v42 + 32;
            v56 = a2->f0x4_32 + 1;
            a2->f0x4_32 = v56;
        } while (v42 < 64);
        if (a1->f0x4_32 == 2) {
            return;
        }
        v57 = v56;
        v58 = 64;
        v59 = 2;
        for (;;) {
            if ((int32_t)v57 >= 2) {
                v60 = a2->f0x10_64;
                v61 = (int32_t)v57;
                v62 = ((v61 - 2) << 5) + v60;
                v63 = *(float_u *)v62;
                v64 = *(float_u *)(v62 + 8);
                v65 = (v61 << 5) + v60;
                v66 = v63 - *(float_u *)(v65 - 32);
                v67 = *(float_u *)(v62 + 4);
                v68 = v64 - *(float_u *)(v65 - 24);
                v69 = v58 + a1->f0x10_64;
                v70 = v63 - *(float_u *)v69;
                v71 = v64 - *(float_u *)(v69 + 8);
                v72 = v67 - *(float_u *)(v65 - 28);
                v73 = v67 - *(float_u *)(v69 + 4);
                if (!((v68 * v70 - v66 * v71) * a3->f0x4_f32 + (v72 * v71 - v68 * v73) * a3->f0x0_f32 + (v66 * v73 - v72 * v70) * a3->f0x8_f32 > 0.0f)) {
                    v74 = (uint32_t)v57 - 1;
                    a2->f0x4_32 = v74;
                    v57 = v74;
                    continue;
                }
                v75 = a2->f0x8_32;
                if ((uint32_t)v57 == (uint32_t)v75) {
                    v76 = v57 << 1;
                    if (v75 < v76) {
                        if (v76 == 0) {
                            v60 = 0;
                        } else {
                            v60 = sub_1402c4250((int64_t)v76 << 5, 16) /* likely */;
                        }
                        v77 = a2->f0x4_32;
                        if (v77 < 1) {
                            v57 = v77;
                        } else {
                            v78 = (void *)v60;
                            v79 = v77;
                            do {
                                if (v78 != NULL) {
                                    v80 = (uint64_t)v78 - v60 + a2->f0x10_64;
                                    *(uint128_u *)v78 = *(uint128_u *)v80;
                                    *(uint128_u *)(v78 + 16) = *(uint128_u *)(v80 + 16);
                                }
                                v78 = v78 + 32;
                                v79 = v79 - 1;
                            } while (v79 != 0);
                            v57 = a2->f0x4_32;
                        }
                        v81 = a2->f0x10_64;
                        if (v81 != 0) {
                            if (a2->f0x18_8 != 0) {
                                sub_1402c4290(v81);
                            }
                            v57 = a2->f0x4_32;
                        }
                        a2->f0x18_8 = 1;
                        a2->f0x10_64 = v60;
                        a2->f0x8_32 = v76;
                    }
                }
                v82 = ((int64_t)(int32_t)v57 << 5) + v60;
                if (v82 != 0) {
                    *(uint128_u *)v82 = *(uint128_u *)v69;
                    *(uint128_u *)(v82 + 16) = *(uint128_u *)(v69 + 16);
                }
                a2->f0x4_32 = a2->f0x4_32 + 1;
                v57 = a2->f0x4_32;
            }
            v83 = v59 + 1;
            if (v83 == a1->f0x4_32) break;
            v58 = v58 + 32;
            v59 = v83;
        }
    } else {
        if (v16 < 1) {
            return;
        }
        v84 = 0;
        do {
            v85 = a2->f0x8_32;
            v86 = a2->f0x4_32;
            v87 = (struct s_14029de10_32 *)a1->f0x10_64;
            if (v86 != (uint32_t)v85) {
                v88 = v86;
            } else {
                if (v86 != 0) {
                    v89 = v86 << 1;
                } else {
                    v89 = 1;
                }
                if (v85 >= v89) {
                    v88 = v86;
                } else {
                    if (v89 == 0) {
                        v90 = 0;
                    } else {
                        v90 = sub_1402c4250((int64_t)v89 << 5, 16) /* likely */;
                    }
                    v91 = a2->f0x4_32;
                    if (v91 < 1) {
                        v88 = v91;
                    } else {
                        v92 = v90;
                        v93 = v91;
                        do {
                            if (v92 != 0) {
                                v94 = a2->f0x10_64 - v90 + v92;
                                *(uint128_u *)v92 = *(uint128_u *)v94;
                                *(uint128_u *)(v92 + 16) = *(uint128_u *)(v94 + 16);
                            }
                            v92 = v92 + 32;
                            v93 = v93 - 1;
                        } while (v93 != 0);
                        v88 = a2->f0x4_32;
                    }
                    v95 = a2->f0x10_64;
                    if (v95 != 0) {
                        if (a2->f0x18_8 != 0) {
                            sub_1402c4290(v95);
                        }
                        v88 = a2->f0x4_32;
                    }
                    a2->f0x18_8 = 1;
                    a2->f0x10_64 = v90;
                    a2->f0x8_32 = v89;
                }
            }
            v96 = ((int64_t)v88 << 5) + a2->f0x10_64;
            if (v96 != 0) {
                *(uint128_u *)v96 = *(uint128_u *)v87;
                *(uint128_u *)(v96 + 16) = *(uint128_u *)&v87->f0x10_32;
            }
            a2->f0x4_32 = a2->f0x4_32 + 1;
            v97 = v84 + 1;
            v84 = v97;
        } while (v84 < (int32_t)a1->f0x4_32);
    }
    return;
}
