/* sub_141754dd0 @ 0x141754dd0
 * 1996 bytes, 95 blocks, 454 instructions; found by UnwindHint (High confidence); state ok
 * structure: 46 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P5 14 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141754dd0(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141754dd0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141754dd0_32) == 12, "");

struct s_141754dd0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141754dd0_33) == 12, "");

// 0x141754dd0 sub_141754dd0 (1996 bytes)
// likely: the result (heuristic)
int8_t sub_141754dd0(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *rax; // = rax at entry
    float v1, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v37, v38, v39, v40, v41, v42, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57,
        v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v78, v79, v80, v81, v82, v84, v85;
    struct s_141754dd0_33 *v2;
    struct s_141754dd0_32 *v3;
    void *v4, *v34, *v35, *v36, *v45, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v83, *v86, *v87, *v88,
        *v89, *v90, *v91, *v93;
    uint64_t v5, v6, v15, v33, v53, v92;
    bool v7, v8, v60;
    uint32_t v31, v32, v43, v44, v46;

    v1 = as_f32(a7);
    v2 = (struct s_141754dd0_33 *)a8;
    v3 = (struct s_141754dd0_32 *)a6;
    v4 = (void *)a5;
    v5 = a4;
    v6 = a2;
    if (a2 != 0) {
        *(uint32_u *)v4 = 0;
        v7 = v2 == NULL;
        if (!v7) {
            v2->f0x0_32 = 0x3f800000;
            v2->f0x4_32 = 0x3f800000;
            v2->f0x8_32 = 0x3f800000;
        }
        v8 = a2 == 0;
        if (v8) {
            v9 = -3.4028235e38f;
            v10 = 3.4028235e38f;
            v11 = -3.4028235e38f;
            v12 = 3.4028235e38f;
            v13 = -3.4028235e38f;
            v14 = 3.4028235e38f;
        } else {
            rax = a3;
            v10 = 3.4028235e38f;
            v9 = -3.4028235e38f;
            v12 = 3.4028235e38f;
            v11 = -3.4028235e38f;
            v14 = 3.4028235e38f;
            v13 = -3.4028235e38f;
            v15 = v6;
            for (;;) {
                v16 = *(float_u *)rax;
                if (!(v16 >= v10)) {
                    v10 = v16;
                }
                if (v16 > v9) {
                    v9 = v16;
                }
                v17 = *(float_u *)(rax + 4);
                if (!(v17 >= v12)) {
                    v12 = v17;
                }
                if (v17 > v11) {
                    v11 = v17;
                }
                v18 = *(float_u *)(rax + 8);
                if (!(v18 >= v14)) {
                    v14 = v18;
                }
                if (v18 > v13) {
                    v13 = v18;
                }
                if (v15 != 1) {
                    rax = rax + v5;
                    v15 = v15 - 1;
                } else {
                    break;
                }
            }
        }
        v19 = v9 - v10;
        v20 = v11 - v12;
        v21 = v13 - v14;
        v22 = v19 * 0.5f + v10;
        v23 = v20 * 0.5f + v12;
        v24 = v21 * 0.5f + v14;
        if (v19 >= 1e-6f && v20 >= 1e-6f && v21 >= 1e-6f) {
            if (a2 >= 3) {
                if (v7) {
                    v25 = as_f32(__undef32());
                    v26 = as_f32(__undef32());
                    v27 = as_f32(__undef32());
                } else {
                    v2->f0x0_f32 = v19;
                    v2->f0x4_f32 = v20;
                    v25 = 1.0f / v19;
                    v26 = 1.0f / v20;
                    v27 = 1.0f / v21;
                    v2->f0x8_f32 = v21;
                    v24 = v24 * v27;
                    v22 = v22 * v25;
                    v23 = v23 * v26;
                }
                if (!v8) {
                    do {
                        v28 = *(float_u *)a3;
                        v29 = *(float_u *)(a3 + 4);
                        v30 = *(float_u *)(a3 + 8);
                        if (!v7) {
                            v28 = v28 * v25;
                            v29 = v29 * v26;
                            v30 = v30 * v27;
                        }
                        v31 = *(uint32_u *)v4;
                        if (v31 == 0) {
                            v32 = 0;
                        } else {
                            v33 = 0;
                            v32 = 0;
                            do {
                                v34 = (void *)v3 + (v33 << 2);
                                if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v34 - v28) & 0x7fffffff)) >= v1) goto continue_b35;
                                v35 = v34 + 4;
                                if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v35 - v29) & 0x7fffffff)) >= v1) goto continue_b35;
                                v36 = v34 + 8;
                                if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v36 - v30) & 0x7fffffff)) >= v1) goto continue_b35;
                                v37 = v28 - v22;
                                v38 = *(float_u *)v35 - v23;
                                v39 = *(float_u *)v36 - v24;
                                v40 = *(float_u *)v34 - v22;
                                v41 = v29 - v23;
                                v42 = v30 - v24;
                                if (!(v41 * v41 + v37 * v37 + v42 * v42 > v38 * v38 + v40 * v40 + v39 * v39)) goto L_b39;
                                *(float_u *)v34 = v28;
                                *(float_u *)v35 = v29;
                                *(float_u *)v36 = v30;
                                goto L_b39;
                            continue_b35:
                                v43 = v32 + 1;
                                v33 = (uint32_t)v33 + 3;
                                v32 = v43;
                            } while (v32 < v31);
                            v32 = v43;
                        }
                    L_b39:
                        v44 = *(uint32_u *)v4;
                        if (v32 != v44) {
                            rax = (void *)(uint64_t)v44;
                        } else {
                            rax = (void *)(uint64_t)(v44 * 3);
                            v45 = (void *)v3 + ((uint64_t)rax << 2);
                            *(float_u *)v45 = v28;
                            *(float_u *)(v45 + 4) = v29;
                            *(float_u *)(v45 + 8) = v30;
                            *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                        }
                        a3 = a3 + v5;
                        v6 = v6 - 1;
                    } while (v6 != 0);
                }
                v46 = *(uint32_u *)v4;
                if (v46 == 0) {
                    v47 = -3.4028235e38f;
                    v48 = 3.4028235e38f;
                    v49 = -3.4028235e38f;
                    v50 = 3.4028235e38f;
                    v51 = -3.4028235e38f;
                    v52 = 3.4028235e38f;
                } else {
                    rax = (void *)v3 + 8;
                    v48 = 3.4028235e38f;
                    v47 = -3.4028235e38f;
                    v50 = 3.4028235e38f;
                    v49 = -3.4028235e38f;
                    v52 = 3.4028235e38f;
                    v51 = -3.4028235e38f;
                    v53 = v46;
                    do {
                        v54 = *(float_u *)(rax - 8);
                        if (!(v54 >= v48)) {
                            v48 = v54;
                        }
                        if (v54 > v47) {
                            v47 = v54;
                        }
                        v55 = *(float_u *)(rax - 4);
                        if (!(v55 >= v50)) {
                            v50 = v55;
                        }
                        if (v55 > v49) {
                            v49 = v55;
                        }
                        v56 = *(float_u *)rax;
                        if (!(v56 >= v52)) {
                            v52 = v56;
                        }
                        if (v56 > v51) {
                            v51 = v56;
                        }
                        rax = rax + 12;
                        v53 = v53 - 1;
                    } while (v53 != 0);
                }
                v57 = v47 - v48;
                v58 = v49 - v50;
                v59 = v51 - v52;
                v60 = !(v57 >= 1e-6f);
                if (!v60 && v58 >= 1e-6f && v59 >= 1e-6f && v46 > 2) {
                    return 1;
                }
                v61 = v57 * 0.5f + v48;
                v62 = v58 * 0.5f + v50;
                v63 = v59 * 0.5f + v52;
                if (v60) {
                    v64 = 3.4028235e38f;
                } else {
                    v64 = f32_min_x86(v57, 3.4028235e38f);
                }
                if (v58 >= 1e-6f) {
                    v64 = f32_min_x86(v64, v58);
                }
                if (v59 >= 1e-6f) {
                    v64 = f32_min_x86(v64, v59);
                }
                if (f32_lessgreater(v64, 3.4028235e38f)) {
                    if (!(v57 >= 1e-6f)) {
                        v57 = v64 * 0.05f;
                    }
                    if (!(v58 >= 1e-6f)) {
                        v58 = v64 * 0.05f;
                    }
                    if (!(v59 >= 1e-6f)) {
                        v59 = v64 * 0.05f;
                    }
                } else {
                    v57 = 0.01f;
                    v58 = 0.01f;
                    v59 = 0.01f;
                }
                *(uint32_u *)v4 = 0;
                v65 = v61 - v57;
                v66 = v62 - v58;
                v67 = v63 - v59;
                v68 = v61 + v57;
                v69 = v62 + v58;
                v3->f0x0_f32 = v65;
                v70 = v63 + v59;
                v3->f0x4_f32 = v66;
                v3->f0x8_f32 = v67;
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                v71 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
                *(float_u *)v71 = v68;
                *(float_u *)(v71 + 4) = v66;
                *(float_u *)(v71 + 8) = v67;
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                v72 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
                *(float_u *)v72 = v68;
                *(float_u *)(v72 + 4) = v69;
                *(float_u *)(v72 + 8) = v67;
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                v73 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
                *(float_u *)v73 = v65;
                *(float_u *)(v73 + 4) = v69;
                *(float_u *)(v73 + 8) = v67;
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                v74 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
                *(float_u *)v74 = v65;
                *(float_u *)(v74 + 4) = v66;
                *(float_u *)(v74 + 8) = v70;
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                v75 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
                *(float_u *)v75 = v68;
                *(float_u *)(v75 + 4) = v66;
                *(float_u *)(v75 + 8) = v70;
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                v76 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
                *(float_u *)v76 = v68;
                *(float_u *)(v76 + 4) = v69;
                *(float_u *)(v76 + 8) = v70;
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                rax = (void *)(uint64_t)(*(uint32_u *)v4 * 3);
                v77 = (void *)v3 + ((uint64_t)rax << 2);
                *(float_u *)v77 = v65;
                *(float_u *)(v77 + 4) = v69;
                *(float_u *)(v77 + 8) = v70;
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                return 1;
            }
        }
        if (!(v19 > 1e-6f)) {
            v78 = 3.4028235e38f;
        } else {
            v78 = f32_min_x86(v19, 3.4028235e38f);
        }
        if (v20 > 1e-6f) {
            v78 = f32_min_x86(v78, v20);
        }
        if (v21 > 1e-6f) {
            v78 = f32_min_x86(v78, v21);
        }
        if (f32_lessgreater(v78, 3.4028235e38f)) {
            if (!(v19 >= 1e-6f)) {
                v19 = v78 * 0.05f;
            }
            if (!(v20 >= 1e-6f)) {
                v20 = v78 * 0.05f;
            }
            if (!(v21 >= 1e-6f)) {
                v21 = v78 * 0.05f;
            }
        } else {
            v19 = 0.01f;
            v21 = 0.01f;
            v20 = 0.01f;
        }
        v79 = v22 - v19;
        v80 = v22 + v19;
        v81 = v24 - v21;
        v82 = v23 - v20;
        v83 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
        *(float_u *)v83 = v79;
        v84 = v23 + v20;
        v85 = v24 + v21;
        *(float_u *)(v83 + 8) = v81;
        *(float_u *)(v83 + 4) = v82;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v86 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
        *(float_u *)v86 = v80;
        *(float_u *)(v86 + 4) = v82;
        *(float_u *)(v86 + 8) = v81;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v87 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
        *(float_u *)v87 = v80;
        *(float_u *)(v87 + 4) = v84;
        *(float_u *)(v87 + 8) = v81;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v88 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
        *(float_u *)v88 = v79;
        *(float_u *)(v88 + 4) = v84;
        *(float_u *)(v88 + 8) = v81;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v89 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
        *(float_u *)v89 = v79;
        *(float_u *)(v89 + 4) = v82;
        *(float_u *)(v89 + 8) = v85;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v90 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
        *(float_u *)v90 = v80;
        *(float_u *)(v90 + 4) = v82;
        *(float_u *)(v90 + 8) = v85;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v91 = (void *)v3 + ((uint64_t)(*(uint32_u *)v4 * 3) << 2);
        *(float_u *)v91 = v80;
        *(float_u *)(v91 + 4) = v84;
        *(float_u *)(v91 + 8) = v85;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        v92 = *(uint32_u *)v4 * 3;
        v93 = (void *)v3 + (v92 << 2);
        *(float_u *)v93 = v79;
        *(float_u *)(v93 + 4) = v84;
        *(float_u *)(v93 + 8) = v85;
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        return 1;
    }
    return 0;
}
