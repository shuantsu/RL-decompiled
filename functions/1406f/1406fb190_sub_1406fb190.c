/* sub_1406fb190 @ 0x1406fb190
 * 1960 bytes, 89 blocks, 468 instructions; found by UnwindHint (High confidence); state ok
 * structure: 47 ifs, 0 switches, 11 loops, 1 gotos, 1 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_1406fb190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406fb190_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fb190_1) == 17, "");

struct s_1406fb190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fb190_0) == 64, "");

// 0x1406fb190 sub_1406fb190 (1960 bytes)
// likely: that there is no result (heuristic)
void sub_1406fb190(struct s_1406fb190_0 *a1, struct s_1406fb190_1 *a2, int32_t a3, int32_t a4)
{
    float v1, v4, v5, v8, v18, v22, v24, v25, v26, v27, v28, v30, v35, v36, v37, v38, v41, v42, v43, v44,
        v47, v48, v49, v50, v53, v54, v55, v56, v61, v62, v63, v64, v66, v67, v73, v78, v79, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v93, v95;
    int64_t v2, v10, v31, v72;
    int32_t v3, v6, v7, v15, v17, v20, v91, v97, v98;
    void *v9, *v68, *v71, *v74, *v76, *v90;
    uint64_t v11, v12, v13, v14, v16, v23, v29, v32, v33, v34, v40, v46, v52, v58, v59, v60, v69, v70,
        v75, v77, v94, v96, v100, v101;
    bool v19;
    uint32_t v21, v39, v45, v51, v57, v65, v92, v99;
    uint8_t v80;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = as_f32(shadow_2);
    v2 = a3;
    if (a3 < 8) {
        v3 = 0;
        v4 = v1;
        v5 = v1;
    } else {
        v3 = ((uint64_t)((uint32_t)(a3 - 8) >> 3) << 3) + 8;
        v4 = 3.4e38f;
        v5 = -3.4e38f;
    }
    if (v3 < a3) {
        v4 = 3.4e38f;
        v5 = -3.4e38f;
    }
    v6 = a2->f0x8_32;
    if (v6 < 1) {
        v7 = 0;
    } else {
        v8 = *(float_u *)a1->f0x18_64;
        v9 = (void *)a2->f0x0_64;
        v7 = 0;
        v10 = 0;
        while (v8 > *(float_u *)v9) {
            v7 = v7 + 1;
            v10 = v10 + 1;
            if (v10 >= v6) break;
            v9 = v9 + 28;
        }
    }
    if ((int32_t)a1->f0x20_32 >= 1) {
        v11 = a4;
        v12 = (v11 << 2) + 16;
        v13 = (int64_t)v7 * 28;
        v14 = 0;
        v15 = 0;
        v16 = v12;
        do {
            v17 = a2->f0x8_32;
            if (v7 < v17) {
                v18 = *(float_u *)(a2->f0x0_64 + v13) - *(float_u *)(a1->f0x18_64 + v14);
                if (v18 > -0.01f && 0.01f > v18) {
                    v19 = a3 < 4;
                    if (v19) {
                        v20 = 0;
                    } else {
                        v21 = ((uint32_t)(a3 - 4) >> 2) + 1;
                        v22 = v5;
                        v23 = v21;
                        do {
                            v24 = *(float_u *)(a2->f0x0_64 + v13 + 4);
                            *(float_u *)(a1->f0x18_64 + v14 + 4) = v24;
                            v25 = *(float_u *)(a2->f0x0_64 + v13 + 4);
                            *(float_u *)(a1->f0x18_64 + v14 + 4) = v25;
                            v26 = *(float_u *)(a2->f0x0_64 + v13 + 4);
                            *(float_u *)(a1->f0x18_64 + v14 + 4) = v26;
                            v27 = *(float_u *)(a2->f0x0_64 + v13 + 4);
                            v4 = f32_min_x86(v27, f32_min_x86(v26, f32_min_x86(v25, f32_min_x86(v24, v4))));
                            *(float_u *)(a1->f0x18_64 + v14 + 4) = v27;
                            v22 = f32_max_x86(v27, f32_max_x86(v26, f32_max_x86(v25, f32_max_x86(v24, v22))));
                            v23 = v23 - 1;
                        } while (v23 != 0);
                        v20 = v21 << 2;
                        v5 = v22;
                        v12 = v16;
                    }
                    if (v20 < a3) {
                        v28 = v5;
                        v29 = (uint32_t)(a3 - v20);
                        do {
                            v30 = *(float_u *)(a2->f0x0_64 + v13 + 4);
                            v4 = f32_min_x86(v30, v4);
                            *(float_u *)(a1->f0x18_64 + v14 + 4) = v30;
                            v28 = f32_max_x86(v30, v28);
                            v29 = v29 - 1;
                        } while (v29 != 0);
                        v5 = v28;
                    }
                    if (*(uint8_t *)(a1->f0x18_64 + v14 + 8) == 4) {
                        if (v19) {
                            v31 = 0;
                        } else {
                            v32 = ((uint64_t)(v2 - 4) >> 2) + 1;
                            v33 = v32;
                            do {
                                v34 = a2->f0x0_64 + v13;
                                v35 = *(float_u *)(v34 + 8);
                                v36 = v35 * a1->f0x3c_f32;
                                if (0.0f > v36) {
                                    v36 = as_f32(as_u32(v36) ^ 0x80000000);
                                }
                                v37 = f32_max_x86(1e-8f, v36);
                                v38 = *(float_u *)(v34 + 12) - v35;
                                if (!(v38 > as_f32(as_u32(v37) ^ 0x80000000)) || !(v37 > v38)) {
                                    v39 = 0;
                                } else {
                                    v39 = 1;
                                }
                                *(uint32_u *)(a1->f0x18_64 + v12 - 4) = v39;
                                v40 = a2->f0x0_64 + v13;
                                v41 = *(float_u *)(v40 + 8);
                                v42 = v41 * a1->f0x3c_f32;
                                if (0.0f > v42) {
                                    v42 = as_f32(as_u32(v42) ^ 0x80000000);
                                }
                                v43 = f32_max_x86(1e-8f, v42);
                                v44 = *(float_u *)(v40 + 12) - v41;
                                if (!(v44 > as_f32(as_u32(v43) ^ 0x80000000)) || !(v43 > v44)) {
                                    v45 = 0;
                                } else {
                                    v45 = 1;
                                }
                                *(uint32_u *)(v12 + a1->f0x18_64) = v45;
                                v46 = a2->f0x0_64 + v13;
                                v47 = *(float_u *)(v46 + 8);
                                v48 = v47 * a1->f0x3c_f32;
                                if (0.0f > v48) {
                                    v48 = as_f32(as_u32(v48) ^ 0x80000000);
                                }
                                v49 = f32_max_x86(1e-8f, v48);
                                v50 = *(float_u *)(v46 + 12) - v47;
                                if (!(v50 > as_f32(as_u32(v49) ^ 0x80000000)) || !(v49 > v50)) {
                                    v51 = 0;
                                } else {
                                    v51 = 1;
                                }
                                *(uint32_u *)(a1->f0x18_64 + v12 + 4) = v51;
                                v52 = a2->f0x0_64 + v13;
                                v53 = *(float_u *)(v52 + 8);
                                v54 = v53 * a1->f0x3c_f32;
                                if (0.0f > v54) {
                                    v54 = as_f32(as_u32(v54) ^ 0x80000000);
                                }
                                v55 = f32_max_x86(1e-8f, v54);
                                v56 = *(float_u *)(v52 + 12) - v53;
                                if (!(v56 > as_f32((uint32_t)(insert128(0x322bcc77, as_u32(v55), 0, 32) ^ 0x80000000))) || !(v55 > v56)) {
                                    v57 = 0;
                                } else {
                                    v57 = 1;
                                }
                                *(uint32_u *)(a1->f0x18_64 + v12 + 8) = v57;
                                v12 = v12 + 16;
                                v33 = v33 - 1;
                            } while (v33 != 0);
                            v31 = v32 << 2;
                        }
                        if (v31 < v2) {
                            v58 = ((v31 + v11) << 2) + 12;
                            v59 = v2 - v31;
                            do {
                                v60 = a2->f0x0_64 + v13;
                                v61 = *(float_u *)(v60 + 8);
                                v62 = v61 * a1->f0x3c_f32;
                                if (0.0f > v62) {
                                    v62 = as_f32(as_u32(v62) ^ 0x80000000);
                                }
                                v63 = f32_max_x86(1e-8f, v62);
                                v64 = *(float_u *)(v60 + 12) - v61;
                                if (v64 > as_f32((uint32_t)(insert128(0x322bcc77, as_u32(v63), 0, 32) ^ 0x80000000))) {
                                    if (v63 > v64) {
                                        v65 = 1;
                                        goto continue_b52;
                                    }
                                }
                                v65 = 0;
                            continue_b52:
                                *(uint32_u *)(v58 + a1->f0x18_64) = v65;
                                v58 = v58 + 4;
                                v59 = v59 - 1;
                            } while (v59 != 0);
                        }
                    }
                    v7 = v7 + 1;
                    v13 = v13 + 28;
                    goto continue_b79;
                }
            }
            v66 = *(float_u *)(v14 + a1->f0x18_64);
            if (v17 != 0) {
                if (v17 < 2) {
                    v67 = *(float_u *)(a2->f0x0_64 + 4);
                } else {
                    v68 = (void *)a2->f0x0_64;
                    if (*(float_u *)v68 >= v66) {
                        v67 = *(float_u *)(a2->f0x0_64 + 4);
                    } else {
                        v69 = (int64_t)v17 * 28;
                        v70 = v69 + (uint64_t)v68;
                        if (!(v66 >= *(float_u *)(v70 - 28))) {
                            v71 = v68 + 28;
                            v72 = 1;
                            for (;;) {
                                v73 = *(float_u *)v71;
                                if (v73 > v66) break;
                                v72 = v72 + 1;
                                if (v72 >= v17) {
                                    v74 = (void *)a2->f0x0_64;
                                    v67 = *(float_u *)(v74 + v69 - 24);
                                    goto L_b73;
                                }
                                v71 = v71 + 28;
                            }
                            v75 = v72 * 28;
                            v76 = (void *)a2->f0x0_64;
                            v77 = v75 + (uint64_t)v76;
                            v78 = *(float_u *)(v77 - 28);
                            v79 = v73 - v78;
                            if (!(v79 > 0.0f)) {
                                v67 = *(float_u *)(v76 + v75 - 24);
                            } else {
                                v80 = *(uint8_t *)(v77 - 4);
                                if (v80 == 2) {
                                    v67 = *(float_u *)(v76 + v75 - 24);
                                } else {
                                    v81 = (v66 - v78) / v79;
                                    if (v80 != 0) {
                                        v82 = v81 * v81;
                                        v83 = v82 * v81;
                                        v84 = v83 + v83;
                                        v85 = v82 * 3.0f;
                                        v86 = (v83 - v82) * *(float_u *)(v77 + 16);
                                        v87 = (v83 - (v82 + v82) + v81) * *(float_u *)(v77 - 8);
                                        v88 = (v85 - v84) * *(float_u *)(v77 + 4);
                                        v89 = (v84 - v85 + 1.0f) * *(float_u *)(v77 - 24);
                                        if (a2->f0x10_8 != 2) {
                                            v67 = v87 * (v79 * *(float_u *)(v77 - 16)) + v89 + v88 + v79 * *(float_u *)(v77 + 8) * v86;
                                        } else {
                                            v67 = v87 * *(float_u *)(v77 - 16) + v89 + v88 + v86 * *(float_u *)(v77 + 8);
                                        }
                                    } else {
                                        v90 = (void *)(v77 - 24);
                                        v67 = (*(float_u *)(v77 + 4) - *(float_u *)v90) * v81 + *(float_u *)v90;
                                    }
                                }
                            }
                        } else {
                            v67 = *(float_u *)(v70 - 24);
                        }
                    }
                }
            } else {
                v67 = v1;
            }
        L_b73:
            if (a3 < 4) {
                v91 = 0;
            } else {
                v92 = ((uint32_t)(a3 - 4) >> 2) + 1;
                v93 = v5;
                v94 = v92;
                do {
                    *(float_u *)(a1->f0x18_64 + v14 + 4) = v67;
                    *(float_u *)(a1->f0x18_64 + v14 + 4) = v67;
                    *(float_u *)(a1->f0x18_64 + v14 + 4) = v67;
                    v4 = f32_min_x86(v67, f32_min_x86(v67, f32_min_x86(v67, f32_min_x86(v67, v4))));
                    *(float_u *)(a1->f0x18_64 + v14 + 4) = v67;
                    v93 = f32_max_x86(v67, f32_max_x86(v67, f32_max_x86(v67, f32_max_x86(v67, v93))));
                    v94 = v94 - 1;
                } while (v94 != 0);
                v91 = v92 << 2;
                v5 = v93;
            }
            if (v91 >= a3) goto continue_b79;
            v95 = v5;
            v96 = (uint32_t)(a3 - v91);
            do {
                v4 = f32_min_x86(v67, v4);
                v95 = f32_max_x86(v67, v95);
                *(float_u *)(a1->f0x18_64 + v14 + 4) = v67;
                v96 = v96 - 1;
            } while (v96 != 0);
            v5 = v95;
        continue_b79:
            v97 = v15 + 1;
            v12 = v16 + 16;
            v14 = v14 + 16;
            v11 = v11 + 4;
            v15 = v97;
            v16 = v12;
        } while (v15 < (int32_t)a1->f0x20_32);
    }
    if (a3 < 4) {
        v98 = 0;
    } else {
        v99 = ((uint32_t)(a3 - 4) >> 2) + 1;
        v100 = v99;
        do {
            a1->f0x38_f32 = f32_max_x86((v5 - v4) * a1->f0x3c_f32, 0.0001f);
            v100 = v100 - 1;
        } while (v100 != 0);
        v98 = v99 << 2;
    }
    if (v98 < a3) {
        v101 = (uint32_t)(a3 - v98);
        do {
            a1->f0x38_f32 = f32_max_x86((v5 - v4) * a1->f0x3c_f32, 0.0001f);
            v101 = v101 - 1;
        } while (v101 != 0);
    }
    return;
}
