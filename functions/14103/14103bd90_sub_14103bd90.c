/* sub_14103bd90 @ 0x14103bd90
 * 808 bytes, 55 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103be4b sub_14103ee80
 *   0x14103be7c sub_14103b7b0
 *   0x14103bf16 sub_141040520
 *   0x14103bfc7 sub_141040520
 *   0x14103bfdb sub_14105ce20
 *   0x14103bfff sub_141040130
 *   0x14103c017 sub_141039050
 *   0x14103c033 sub_141037610
 *   0x14103c077 sub_14103b7b0
 * structure: 33 ifs, 0 switches, 5 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103bd90(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14103b7b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14103bd90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64; /* struct s_141039050_0 * */
    uint8_t _pad_0x38[20];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[2];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103bd90_0) == 86, "");

struct s_14103bd90_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141039050_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103bd90_3) == 12, "");

struct s_14103bd90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
    uint8_t _pad_0xb0[144];
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103bd90_1) == 322, "");

struct s_14103bd90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[79];
    uint8_t f0x4f_8;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103bd90_32) == 86, "");

struct s_14103bd90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103bd90_33) == 28, "");

struct s_14103bd90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103bd90_34) == 160, "");

struct s_141039050_0; /* likely: accessed elsewhere (types.h) */

struct s_14103bd90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103bd90_35) == 160, "");

// 0x14103bd90 sub_14103bd90 (808 bytes)
// likely: that there is no result (heuristic)
void sub_14103bd90(struct s_14103bd90_0 *a1, struct s_14103bd90_1 *a2, uint8_t a3, struct s_14103bd90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v4, *v17, *v20, *v27, *v30, *v38, *v41;
    struct s_14103bd90_33 *v3, *v9;
    int16_t v5;
    struct s_14103bd90_32 *v6;
    struct s_14103bd90_3 *v7, *v8;
    uint8_t v10;
    int32_t v11, v19, v23, v25, v32, v33, v40, v44, v46, v47, v48, v51;
    uint64_t v12, v13, v18, v24, v26, v29, v31, v34, v39, v42, v45, v49;
    uint32_t v14, v15, v16, v22, v35, v36, v37, v43, v50;
    struct s_141039050_0 *v21, *v28;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (struct s_14103bd90_33 *)a5;
    v4 = (void *)a8;
    *(uint8_t *)v4 = 0;
    v5 = a2->f0x140_16;
    v6 = *(ptr_u *)(a2->f0xa8_64 + (uint64_t)a3 * 24 + 8);
    if (v6->f0x4f_8 != 0) {
        v7 = (void *)a1 + 16;
        v8 = a4;
        v9 = v3;
    } else if (v6->f0x54_16 != 0) {
        v7 = (void *)a1 + 16;
        v8 = a4;
        v9 = v3;
    } else if (v5 != 0) {
        v7 = (void *)a1 + 16;
        v8 = a4;
        v9 = v3;
    } else {
        v7 = (void *)a1 + 16;
        v8 = (void *)a1 + 16;
        v9 = (void *)a1 + 32;
    }
    if (a1->f0x4c_8 == 0) {
        v10 = 0;
        if (a1->f0x4f_8 == 0) {
            v11 = a1->f0x18_32 - 1;
            if (v11 < 0) goto L_b54;
            v12 = (int64_t)v11 << 5;
            v13 = (int64_t)v11 << 3;
            v14 = v11;
            do {
                if (*(uint32_u *)(v7->f0x0_64 + v12 + 12) != 17) goto continue_b48;
                v15 = v3->f0x18_32;
                if (v15 != 0) {
                    v16 = v15 - 1;
                    v17 = (void *)v3->f0x8_64;
                    v18 = *(uint64_u *)(*(uint64_u *)(v13 + a1->f0x0_64) + 152);
                    v19 = v16 & (uint32_t)v18;
                    if (*(uint8_t *)(v17 + v19) != 0) {
                        v20 = (void *)v3->f0x0_64;
                        v21 = (struct s_141039050_0 *)(uint64_t)v19;
                        v22 = v19;
                        v23 = 0;
                        for (;;) {
                            v24 = *(uint64_u *)(v20 + ((uint64_t)v21 << 3));
                            if (v24 == v18) {
                                if (v22 != -1) goto continue_b48;
                                break;
                            }
                            if (v23 > (int32_t)((v22 - (uint32_t)v24) & v16)) break;
                            v25 = (v22 + 1) & v16;
                            if (*(uint8_t *)(v17 + v25) == 0) break;
                            v21 = (struct s_141039050_0 *)(uint64_t)v25;
                            v22 = v25;
                            v23 = v23 + 1;
                        }
                    }
                }
                v26 = v14;
                sub_141040520(a1, v26);
                v27 = (void *)a1 + 32;
                sub_14105ce20(v27, *(uint64_u *)*(uint64_u *)(v7->f0x0_64 + v12 + 24));
                v28 = (struct s_141039050_0 *)v7->f0x0_64;
                v29 = (v26 << 5) + (uint64_t)v28;
                v30 = (void *)v28 + (((uint64_t)a1->f0x18_32 << 5) - 32);
                if (v29 < (uint64_t)v30) {
                    sub_141040130(v29, v30);
                }
                sub_141039050(v7->f0x0_64 + (((uint64_t)a1->f0x18_32 << 5) - 32), 0);
                a1->f0x18_32 = a1->f0x18_32 - 1;
                if ((int32_t)v14 >= (int32_t)a1->f0x18_32) {
                    v10 = 1;
                } else {
                    v31 = sub_141037610(v27, *(uint64_u *)*(uint64_u *)(v7->f0x0_64 + v12 + 24));
                    *(uint32_u *)(a1->f0x30_64 + ((int64_t)(int32_t)v31 << 2)) = v14;
                    v10 = 1;
                }
            continue_b48:
                v32 = v14 - 1;
                v12 = v12 - 32;
                v13 = v13 - 8;
                v14 = v32;
            } while ((int32_t)v14 > -1);
        } else {
            v33 = a1->f0x8_32 - 1;
            if (v33 < 0) goto L_b54;
            v34 = (int64_t)v33 << 3;
            v35 = v33;
            do {
                v36 = v3->f0x18_32;
                if (v36 == 0) {
                    sub_141040520(a1, v35);
                    v10 = 1;
                } else {
                    v37 = v36 - 1;
                    v38 = (void *)v3->f0x8_64;
                    v39 = *(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + v34) + 152);
                    v40 = v37 & (uint32_t)v39;
                    if (*(uint8_t *)(v38 + v40) == 0) {
                        sub_141040520(a1, v35);
                        v10 = 1;
                    } else {
                        v41 = (void *)v3->f0x0_64;
                        v42 = v40;
                        v43 = v40;
                        v44 = 0;
                        for (;;) {
                            v45 = *(uint64_u *)(v41 + (v42 << 3));
                            if (v45 == v39) break;
                            if (v44 > (int32_t)((v43 - (uint32_t)v45) & v37)) {
                                sub_141040520(a1, v35);
                                v10 = 1;
                                goto continue_b30;
                            }
                            v46 = (v43 + 1) & v37;
                            if (*(uint8_t *)(v38 + v46) == 0) {
                                sub_141040520(a1, v35);
                                v10 = 1;
                                goto continue_b30;
                            }
                            v42 = v46;
                            v43 = v46;
                            v44 = v44 + 1;
                        }
                        if (v43 == -1) {
                            sub_141040520(a1, v35);
                            v10 = 1;
                        }
                    }
                }
            continue_b30:
                v47 = v35 - 1;
                v34 = v34 - 8;
                v35 = v47;
            } while ((int32_t)v35 > -1);
        }
        if (v10 != 0) {
            if (a1->f0x8_32 == 0) {
                *(uint8_t *)v4 = a1->f0x4f_8 == 0;
                sub_14103b7b0(a1);
            }
        }
    } else if (a1->f0x54_16 != 0 || v5 > 0) {
        if (a4->f0x8_32 == 0) {
            sub_14103b7b0(a1);
        }
    } else {
        v48 = a1->f0x18_32 - 1;
        if (v48 >= 0) {
            v49 = (int64_t)v48 << 5;
            v50 = v48;
            do {
                if (*(uint32_u *)(a1->f0x10_64 + v49 + 12) == 17) {
                    sub_14103ee80((void *)a1 + 16, (void *)a1 + 32, v50);
                }
                v51 = v50 - 1;
                v49 = v49 - 32;
                v50 = v51;
            } while ((int32_t)v50 > -1);
        }
        if (a4->f0x8_32 == 0) {
            if (a1->f0x18_32 == 0) {
                sub_14103b7b0(a1);
            }
        }
    }
L_b54:
    *(ptr_u *)v2 = v8;
    *(ptr_u *)v1 = v9;
    return;
}
