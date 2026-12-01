/* sub_1406f2d10 @ 0x1406f2d10
 * 2223 bytes, 113 blocks, 531 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f30f0 sub_1404124f0
 *   0x1406f312b sub_140324c10
 *   0x1406f3145 sub_1404124f0
 *   0x1406f317f sub_140324c10
 *   0x1406f327c sub_14040e9d0
 *   0x1406f32b9 sub_14040e9d0
 *   0x1406f3314 sub_14040e9d0
 *   0x1406f3355 sub_14040e9d0
 *   0x1406f3432 sub_14040e9d0
 *   0x1406f3455 sub_14040e9d0
 *   0x1406f3475 sub_14040e9d0
 *   0x1406f3498 sub_14040e9d0
 *   0x1406f34cd sub_14040e9d0
 *   0x1406f3527 sub_1406e19d0
 *   0x1406f3543 sub_1406e19d0
 * structure: 56 ifs, 0 switches, 3 loops, 17 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1406f2d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f2d10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_2) == 12, "");

struct s_1406f2d10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_1) == 12, "");

struct s_1406f2d10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_0) == 252, "");

struct s_1406f2d10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_3) == 260, "");

struct s_1406f2d10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_32) == 12, "");

struct s_1406f2d10_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_33) == 12, "");

struct s_14040e9d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1406f2d10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_34) == 12, "");

struct s_1406f2d10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_35) == 12, "");

struct s_1406f2d10_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_36) == 12, "");

struct s_1406f2d10_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_37) == 12, "");

struct s_1406f2d10_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_38) == 12, "");

struct s_1406f2d10_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_39) == 12, "");

struct s_1406f2d10_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_40) == 12, "");

struct s_1406f2d10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f2d10_41) == 260, "");

// 0x1406f2d10 sub_1406f2d10 (2223 bytes)
// likely: the result (heuristic)
int32_t sub_1406f2d10(struct s_1406f2d10_0 *a1, struct s_1406f2d10_1 *a2, struct s_1406f2d10_2 *a3, struct s_1406f2d10_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1406f2d10_41 *v1;
    uint128_t v2;
    int32_t v3, v39, v43, v89;
    float v4, v5, v6, v11, v12, v13, v14, v15, v16, v19, v22, v25, v28, v30, v34, v36, v45, v46, v48,
        v50, v51, v52, v53, v54, v55, v56, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint32_t v7, v24, v27, v57, v90;
    void *v8, *v9, *v20, *v21, *v33, *v49, *v71;
    int64_t v10;
    uint64_t v17, v18, v32, v37, v38, v40, v41, v42, v44, v47, v59, v60, v63, v64, v66, v67, v69, v70,
        v87, v88;
    bool v23, v26, v29, v31, v35;
    struct s_1406f2d10_33 *v58;
    struct s_14040e9d0_1 *v61;
    struct s_1406f2d10_32 *v62;
    struct s_1406f2d10_34 *v65;
    struct s_1406f2d10_35 *v68;
    struct s_1406f2d10_38 *v82;
    struct s_1406f2d10_39 *v83;
    struct s_1406f2d10_36 *v84;
    struct s_1406f2d10_37 *v85;
    struct s_1406f2d10_40 *v86;

    v1 = (struct s_1406f2d10_41 *)a5;
    if (a6 == 0) {
        v2 = 0x3e800000;
    } else {
        v2 = 0x3c23d70a;
    }
    v3 = a1->f0xf8_32;
    if (v3 < 4) {
        if (v3 < 1) {
            v4 = 0.0f;
            v5 = 0.0f;
            v6 = 0.0f;
            v7 = 2;
            goto L_b53;
        }
        v8 = (void *)a1 + 240;
        v9 = (void *)a1 + 48;
        v10 = 0;
        v11 = a2->f0x4_f32;
        v12 = a2->f0x0_f32;
        v13 = a2->f0x8_f32;
        v14 = a3->f0x4_f32;
        v15 = a3->f0x0_f32;
        v16 = a3->f0x8_f32;
        v4 = 0.0f;
        v5 = 0.0f;
        v7 = 2;
    } else {
        v12 = a2->f0x0_f32;
        v11 = a2->f0x4_f32;
        v9 = (void *)a1 + 48;
        v13 = a2->f0x8_f32;
        v17 = a1->f0xf0_64;
        v16 = a3->f0x8_f32;
        v15 = a3->f0x0_f32;
        v14 = a3->f0x4_f32;
        v18 = (v17 == 0 ? (uint64_t)v9 : 0) | v17;
        v19 = as_f32((uint32_t)(v2 ^ 0x80000000));
        v20 = (void *)(v18 + 8);
        v10 = 0;
        v4 = 0.0f;
        v5 = 0.0f;
        v7 = 2;
        v21 = (void *)(v18 + 20);
        do {
            v22 = (*(float_u *)(v20 - 8) - v12) * v15 + (*(float_u *)(v20 - 4) - v11) * v14 + (*(float_u *)v20 - v13) * v16;
            v23 = v10 == 0;
            if (v23 || v22 > v4) {
                if (v23) {
                    v4 = v22;
                    v5 = v22;
                    goto L_b10;
                }
                v4 = v22;
            }
            if (v5 > v22) {
                v5 = v22;
            }
        L_b10:
            if (!(v22 > as_f32((uint32_t)v2))) {
                v24 = v19 > v22 ? 1 : v7;
            } else {
                v24 = 0;
            }
            v25 = (*(float_u *)(v20 + 4) - v12) * v15 + (*(float_u *)(v21 - 4) - v11) * v14 + (*(float_u *)v21 - v13) * v16;
            v26 = v10 == -1;
            if (v26 || v25 > v4) {
                if (v26) {
                    v4 = v25;
                    v5 = v25;
                    goto L_b18;
                }
                v4 = v25;
            }
            if (v5 > v25) {
                v5 = v25;
            }
        L_b18:
            if (!(v25 > as_f32((uint32_t)v2))) {
                v27 = v19 > v25 ? 1 : v24;
            } else {
                v27 = 0;
            }
            v28 = (*(float_u *)(v20 + 16) - v12) * v15 + (*(float_u *)(v21 + 8) - v11) * v14 + (*(float_u *)(v21 + 12) - v13) * v16;
            v29 = v10 == -2;
            if (v29 || v28 > v4) {
                if (v29) {
                    v4 = v28;
                    v5 = v28;
                    goto L_b26;
                }
                v4 = v28;
            }
            if (v5 > v28) {
                v5 = v28;
            }
        L_b26:
            if (!(v28 > as_f32((uint32_t)v2))) {
                v7 = v19 > v28 ? 1 : v27;
            } else {
                v7 = 0;
            }
            v30 = (*(float_u *)(v20 + 28) - v12) * v15 + (*(float_u *)(v21 + 20) - v11) * v14 + (*(float_u *)(v21 + 24) - v13) * v16;
            v31 = v10 == -3;
            if (v31 || v30 > v4) {
                if (v31) {
                    v4 = v30;
                    v5 = v30;
                    goto L_b34;
                }
                v4 = v30;
            }
            if (v5 > v30) {
                v5 = v30;
            }
        L_b34:
            if (!(v30 > as_f32((uint32_t)v2))) {
                if (v19 > v30) {
                    v7 = 1;
                }
            } else {
                v7 = 0;
            }
            v10 = v10 + 4;
            v20 = v20 + 48;
            v21 = v21 + 48;
        } while (v10 < (int64_t)v3 - 3);
        if (v10 >= v3) {
            v6 = v30;
            goto L_b53;
        }
        v8 = (void *)a1 + 240;
    }
    v32 = *(uint64_u *)v8;
    v33 = (void *)(((v32 == 0 ? (uint64_t)v9 : 0) | v32) + v10 * 12);
    do {
        v34 = (*(float_u *)(v33 + 4) - v11) * v14 + (*(float_u *)v33 - v12) * v15 + (*(float_u *)(v33 + 8) - v13) * v16;
        v35 = v10 == 0;
        if (v35 || v34 > v4) {
            if (v35) {
                v4 = v34;
                v5 = v34;
                goto L_b49;
            }
            v4 = v34;
        }
        if (v5 > v34) {
            v5 = v34;
        }
    L_b49:
        if (!(v34 > as_f32((uint32_t)v2))) {
            v7 = as_f32((uint32_t)(v2 ^ 0x80000000)) > v34 ? 1 : v7;
        } else {
            v7 = 0;
        }
        v10 = v10 + 1;
        v33 = v33 + 12;
    } while (v10 < v3);
    v6 = v34;
L_b53:
    v36 = as_f32((uint32_t)(v2 ^ 0x80000000));
    if (!(as_f32((uint32_t)v2) > v4)) {
        if (v5 > v36) {
            return 1;
        }
        if (a4 == NULL) {
            return 3;
        }
        sub_1404124f0(a4, a1);
        a4->f0x100_32 = a4->f0x100_32 | 0x80000000;
        a4->f0xf8_32 = 0;
        if (a4->f0xfc_32 != 0) {
            a4->f0xfc_32 = 0;
            v37 = a4->f0xf0_64;
            if (v37 != 0) {
                a4->f0xf0_64 = sub_140324c10(v37, 0, 8) /* likely */;
            }
        }
        sub_1404124f0(v1, a1);
        v1->f0x100_32 = v1->f0x100_32 | 0x80000000;
        v1->f0xf8_32 = 0;
        if (v1->f0xfc_32 != 0) {
            v1->f0xfc_32 = 0;
            v38 = v1->f0xf0_64;
            if (v38 != 0) {
                v1->f0xf0_64 = sub_140324c10(v38, 0, 8) /* likely */;
            }
        }
        v39 = a1->f0xf8_32;
        if (v39 >= 1) {
            v40 = (uint64_t)a1 + 48;
            v41 = 0;
            v42 = (int64_t)(v39 - 1) * 12;
            v43 = 0;
            do {
                v44 = a1->f0xf0_64;
                v45 = a2->f0x0_f32;
                v46 = a2->f0x4_f32;
                v47 = (v44 == 0 ? v40 : 0) | v44;
                v48 = a2->f0x8_f32;
                v49 = (void *)(v47 + v41);
                v50 = *(float_u *)v49;
                v51 = *(float_u *)(v49 + 4);
                v52 = *(float_u *)(v49 + 8);
                v53 = a3->f0x0_f32;
                v54 = a3->f0x4_f32;
                v55 = a3->f0x8_f32;
                v56 = (v50 - v45) * v53 + (v51 - v46) * v54 + (v52 - v48) * v55;
                if (!(v56 > as_f32((uint32_t)v2))) {
                    if (!(v36 > v56)) {
                        v57 = v7;
                        goto L_b98;
                    }
                    v57 = 1;
                } else {
                    v57 = 0;
                }
                if (v57 != v7) {
                    if (v56 >= v36 && as_f32((uint32_t)v2) > v56) {
                        if (v7 != 0) {
                            v58 = (struct s_1406f2d10_33 *)sub_14040e9d0(12, (void *)v1 + 48);
                            if (v58 != NULL) {
                                v59 = a1->f0xf0_64;
                                v60 = ((v59 == 0 ? v40 : 0) | v59) + v41;
                                v58->f0x0_64 = *(uint64_u *)v60;
                                v58->f0x8_32 = *(uint32_u *)(v60 + 8);
                            }
                            v61 = (void *)a4 + 48;
                            goto L_b100;
                        }
                        v62 = (struct s_1406f2d10_32 *)sub_14040e9d0(12, (void *)a4 + 48);
                        if (v62 == NULL) {
                            v61 = (void *)v1 + 48;
                            goto L_b100;
                        }
                        v63 = a1->f0xf0_64;
                        v64 = ((v63 == 0 ? v40 : 0) | v63) + v41;
                        v62->f0x0_64 = *(uint64_u *)v64;
                        v62->f0x8_32 = *(uint32_u *)(v64 + 8);
                        v61 = (void *)v1 + 48;
                        goto L_b100;
                    }
                    if (v6 >= v36 && as_f32((uint32_t)v2) > v6) {
                        if (v57 == 0) {
                            v61 = (void *)a4 + 48;
                            v65 = (struct s_1406f2d10_34 *)sub_14040e9d0(12, v61);
                            if (v65 != NULL) {
                                v66 = a1->f0xf0_64;
                                v67 = ((v66 == 0 ? v40 : 0) | v66) + v42;
                                v65->f0x0_64 = *(uint64_u *)v67;
                                v65->f0x8_32 = *(uint32_u *)(v67 + 8);
                            }
                            goto L_b100;
                        }
                        v68 = (struct s_1406f2d10_35 *)sub_14040e9d0(12, (void *)v1 + 48);
                        if (v68 == NULL) {
                            v61 = (void *)v1 + 48;
                            goto L_b100;
                        }
                        v69 = a1->f0xf0_64;
                        v70 = ((v69 == 0 ? v40 : 0) | v69) + v42;
                        v68->f0x0_64 = *(uint64_u *)v70;
                        v68->f0x8_32 = *(uint32_u *)(v70 + 8);
                        v61 = (void *)v1 + 48;
                        goto L_b100;
                    }
                    v71 = (void *)(v47 + v42);
                    v72 = *(float_u *)v71;
                    v73 = *(float_u *)(v71 + 4);
                    v74 = v50 - v72;
                    v75 = *(float_u *)(v71 + 8);
                    v76 = v51 - v73;
                    v77 = v52 - v75;
                    v78 = ((v46 - v73) * v54 + (v45 - v72) * v53 + (v48 - v75) * v55) / (v54 * v76 + v53 * v74 + v55 * v77);
                    v79 = v78 * v74 + v72;
                    v80 = v78 * v76 + v73;
                    v81 = v78 * v77 + v75;
                    if (v7 != 0) {
                        v82 = (struct s_1406f2d10_38 *)sub_14040e9d0(12, (void *)v1 + 48);
                        if (v82 != NULL) {
                            v82->f0x0_f32 = v79;
                            v82->f0x4_f32 = v80;
                            v82->f0x8_f32 = v81;
                        }
                        v61 = (void *)a4 + 48;
                        v83 = (struct s_1406f2d10_39 *)sub_14040e9d0(12, v61);
                        if (v83 != NULL) {
                            v83->f0x0_f32 = v79;
                            v83->f0x4_f32 = v80;
                            v83->f0x8_f32 = v81;
                        }
                        goto L_b100;
                    }
                    v84 = (struct s_1406f2d10_36 *)sub_14040e9d0(12, (void *)a4 + 48);
                    if (v84 != NULL) {
                        v84->f0x0_f32 = v79;
                        v84->f0x4_f32 = v80;
                        v84->f0x8_f32 = v81;
                    }
                    v85 = (struct s_1406f2d10_37 *)sub_14040e9d0(12, (void *)v1 + 48);
                    if (v85 == NULL) {
                        v61 = (void *)v1 + 48;
                        goto L_b100;
                    }
                    v85->f0x0_f32 = v79;
                    v85->f0x4_f32 = v80;
                    v85->f0x8_f32 = v81;
                    v61 = (void *)v1 + 48;
                    goto L_b100;
                }
            L_b98:
                if (v57 == 0) {
                    v61 = (void *)a4 + 48;
                } else {
                    v61 = (void *)v1 + 48;
                }
            L_b100:
                v86 = (struct s_1406f2d10_40 *)sub_14040e9d0(12, v61);
                if (v86 != NULL) {
                    v87 = a1->f0xf0_64;
                    v88 = ((v87 == 0 ? v40 : 0) | v87) + v41;
                    v86->f0x0_64 = *(uint64_u *)v88;
                    v86->f0x8_32 = *(uint32_u *)(v88 + 8);
                }
                v89 = v43 + 1;
                v6 = v56;
                v7 = v57;
                v42 = v41;
                v43 = v89;
                v41 = v41 + 12;
            } while (v43 < (int32_t)a1->f0xf8_32);
        }
        if ((int32_t)sub_1406e19d0(a4) > 2) {
            v90 = (int32_t)sub_1406e19d0(v1) < 3 ? (uint32_t)1 : 3;
            return v90;
        }
    } else if (v5 > v36) {
        return 0;
    }
    return 2;
}
