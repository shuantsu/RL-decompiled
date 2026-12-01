/* sub_141426a10 @ 0x141426a10
 * 2921 bytes, 109 blocks, 756 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141426b1a sub_141421ca0
 *   0x141426ba8 sub_141421ca0
 *   0x141426c47 sub_141421ca0
 *   0x141426cd9 sub_141421ca0
 *   0x141426d04 sub_14142bf40
 *   0x141426d21 sub_14142bf40
 *   0x141426da6 sub_141421ca0
 *   0x141426e38 sub_141421ca0
 *   0x141426ecd sub_141421ca0
 *   0x141426f5b sub_141421ca0
 *   0x141426ffa sub_141421ca0
 *   0x141427088 sub_141421ca0
 *   0x141427127 sub_141421ca0
 *   0x141427173 sub_141421ca0
 *   0x141427216 sub_14142bf40
 *   0x141427233 sub_14142bf40
 *   0x1414272b4 sub_141421ca0
 *   0x14142733e sub_141421ca0
 *   0x1414273d9 sub_141421ca0
 *   0x141427462 sub_141421ca0
 * structure: 51 ifs, 0 switches, 1 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141426a10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141426a10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426a10_2) == 28, "");

struct s_141426a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141426a10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426a10_1) == 16, "");

struct s_141426a10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[624];
            uint64_t f0x270_64; /* pointer */
            uint8_t _pad_0x278[128];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[4];
            uint64_t f0x300_64;
            uint8_t _pad_0x308[8];
            uint64_t f0x310_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[760];
            uint64_t f0x2f8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426a10_0) == 792, "");

struct s_141421ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141426a10_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426a10_32) == 32, "");

struct s_141426a10_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426a10_33) == 40, "");

struct s_141426a10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426a10_34) == 16, "");

struct s_141426a10_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426a10_35) == 40, "");

struct s_141426a10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426a10_36) == 36, "");

struct s_141426a10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426a10_37) == 36, "");

// 0x141426a10 sub_141426a10 (2921 bytes)
// likely: the result (heuristic)
struct s_141426a10_2 *sub_141426a10(struct s_141426a10_0 *a1, struct s_141426a10_1 *a2, struct s_141426a10_2 *a3, uint32_t a4)
{
    uint64_t rsi; // = rsi at entry
    uint32_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v17, v19, v25, v27, v34, v36, v42, v43, v45, v53, v55,
        v61, v63, v71, v73, v78, v80, v85, v87;
    struct s_141426a10_1 *v2;
    struct s_141421ca0_0 *v7;
    uint8_t v12;
    struct s_141426a10_32 *v13, *v15, *v16, *v33, *v67, *v69, *v70;
    uint64_t v14, v18, v20, v21, v22, v23, v24, v26, v28, v29, v30, v31, v32, v35, v37, v38, v39, v40,
        v41, v44, v48, v51, v54, v56, v57, v58, v59, v60, v62, v64, v65, v66, v68, v72, v74, v75, v76,
        v77, v79, v81, v82, v83, v84;
    struct s_141426a10_34 *v46;
    struct s_141426a10_35 *v47;
    uint128_t v49, v52;
    struct s_141426a10_33 *v50;
    void *v86;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = a3->f0x18_32;
    if (v1 != -1) {
        v2 = (struct s_141426a10_1 *)(*(uint64_u *)(a1->f0x270_64 + ((uint64_t)v1 >> 4 << 3)) + (uint64_t)(v1 & 0xf) * 24);
    } else {
        v2 = a2;
    }
    v3 = a3->f0x10_32;
    v4 = a3->f0xc_32;
    v5 = *(uint32_u *)(a2->f0x8_64 + 20);
    v6 = *(uint32_u *)(*(uint64_u *)(a1->f0x270_64 + ((uint64_t)v3 >> 4 << 3)) + (uint64_t)(v3 & 0xf) * 24 + 16);
    v7 = (struct s_141421ca0_0 *)((rsi & 0xffffffffffffff00) | 1);
    v8 = a3->f0x8_32;
    v9 = a3->f0x14_32;
    v10 = a3->f0x4_32;
    v11 = v3;
    v12 = 1;
    for (;;) {
        if ((uint8_t)(uint64_t)v7 == 0) {
            if (v8 == v6) goto L_b74;
            if (v5 != 0) {
                v13 = (struct s_141426a10_32 *)a2->f0x8_64;
                if (v13 != NULL) {
                    if (v13->f0x14_32 != v5 && v13->f0x0_64 != 0) {
                        v14 = sub_14142bf40(a1, v5);
                        v15 = (struct s_141426a10_32 *)a2->f0x8_64;
                        *(uint128_u *)v14 = *(uint128_u *)v15;
                        *(uint128_u *)(v14 + 16) = *(uint128_u *)&v15->f0x10_32;
                        v13 = (struct s_141426a10_32 *)a2->f0x8_64;
                        v13->f0x0_64 = 0;
                        v13->f0x8_64 = 0xffffffffffffffff;
                        v13->f0x10_32 = 0xffffffff;
                        v13->f0x18_64 = 0;
                    }
                    v13->f0x14_32 = v5;
                } else {
                    a2->f0x8_64 = sub_14142bf40(a1, v5);
                }
            }
            v16 = (struct s_141426a10_32 *)a2->f0x8_64;
            if (a4 != -1) {
                *(uint64_u *)&local_a8[8] = 0;
                v17 = a4 | 0x80000000;
                v18 = v16->f0x0_64;
                *(uint32_u *)local_a8 = v17;
                *(uint32_u *)&local_a8[4] = v17;
                if (v18 != 0) {
                    v19 = v16->f0x8_32;
                    v20 = ((uint64_t)(v19 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v19 >> 4 << 3));
                    if (*(uint32_u *)v20 != v17) {
                        v21 = a1->f0x2f8_64 >> 4;
                        if (v21 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v21);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v21 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a8;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v22 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v20 + 8) = ((uint64_t)((uint32_t)v22 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v22 >> 4 << 3));
                        v16->f0x10_32 = v16->f0xc_32;
                        v16->f0xc_32 = v16->f0x8_32;
                        v16->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                } else {
                    v23 = a1->f0x2f8_64 >> 4;
                    if (v23 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v23);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v23 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a8;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v24 = a1->f0x2f8_64 - 1;
                    v16->f0x0_64 = ((uint64_t)((uint32_t)v24 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v24 >> 4 << 3));
                    v16->f0xc_64 = 0xffffffffffffffff;
                    v16->f0x8_32 = a1->f0x2f8_32 - 1;
                }
                *(uint64_u *)&local_98[8] = 0;
                v25 = a4 & 0x7fffffff;
                v26 = v16->f0x0_64;
                *(uint32_u *)local_98 = v25;
                *(uint32_u *)&local_98[4] = v25;
                if (v26 != 0) {
                    v27 = v16->f0x8_32;
                    v28 = ((uint64_t)(v27 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v27 >> 4 << 3));
                    if (*(uint32_u *)v28 != v25) {
                        v29 = a1->f0x2f8_64 >> 4;
                        if (v29 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v29);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v29 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v30 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v28 + 8) = ((uint64_t)((uint32_t)v30 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v30 >> 4 << 3));
                        v16->f0x10_32 = v16->f0xc_32;
                        v16->f0xc_32 = v16->f0x8_32;
                        v16->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                } else {
                    v31 = a1->f0x2f8_64 >> 4;
                    if (v31 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v31);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v31 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v32 = a1->f0x2f8_64 - 1;
                    v16->f0x0_64 = ((uint64_t)((uint32_t)v32 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v32 >> 4 << 3));
                    v16->f0xc_64 = 0xffffffffffffffff;
                    v16->f0x8_32 = a1->f0x2f8_32 - 1;
                }
            }
            v33 = (struct s_141426a10_32 *)a2->f0x8_64;
            if (v8 != -1) {
                *(uint64_u *)&local_88[8] = 0;
                v34 = v8 | 0x80000000;
                v35 = v33->f0x0_64;
                *(uint32_u *)local_88 = v34;
                *(uint32_u *)&local_88[4] = v34;
                if (v35 != 0) {
                    v36 = v33->f0x8_32;
                    v37 = ((uint64_t)(v36 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v36 >> 4 << 3));
                    if (*(uint32_u *)v37 != v34) {
                        v38 = a1->f0x2f8_64 >> 4;
                        if (v38 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v38);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v38 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_88;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v39 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v37 + 8) = ((uint64_t)((uint32_t)v39 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v39 >> 4 << 3));
                        v33->f0x10_32 = v33->f0xc_32;
                        v33->f0xc_32 = v33->f0x8_32;
                        v33->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                } else {
                    v40 = a1->f0x2f8_64 >> 4;
                    if (v40 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v40);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v40 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_88;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v41 = a1->f0x2f8_64 - 1;
                    v33->f0x0_64 = ((uint64_t)((uint32_t)v41 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v41 >> 4 << 3));
                    v33->f0xc_64 = 0xffffffffffffffff;
                    v33->f0x8_32 = a1->f0x2f8_32 - 1;
                }
            }
            v42 = v6;
            if (v6 == -1) {
                v7 = (struct s_141421ca0_0 *)(uint64_t)v12;
                v6 = v42;
                goto L_b74;
            }
            *(uint64_u *)&local_78[8] = 0;
            v43 = v6 & 0x7fffffff;
            v44 = v33->f0x0_64;
            *(uint32_u *)local_78 = v43;
            *(uint32_u *)&local_78[4] = v43;
            if (v44 != 0) {
                v45 = v33->f0x8_32;
                v46 = (struct s_141426a10_34 *)(((uint64_t)(v45 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v45 >> 4 << 3)));
                if (*(uint32_u *)v46 == v43) {
                    v7 = (struct s_141421ca0_0 *)(uint64_t)v12;
                    v6 = v42;
                    goto L_b74;
                }
                v47 = (void *)a1 + 752;
                v48 = a1->f0x2f8_64 >> 4;
                if (v48 >= a1->f0x300_64) {
                    sub_141421ca0(v47, v48);
                }
                v49 = *(uint128_u *)local_78;
                goto L_b71;
            }
            v50 = (void *)a1 + 752;
            v51 = a1->f0x2f8_64 >> 4;
            if (v51 >= a1->f0x300_64) {
                sub_141421ca0(v50, v51);
            }
            v52 = *(uint128_u *)local_78;
        } else {
            v33 = (struct s_141426a10_32 *)a2->f0x8_64;
            if (v8 == -1) {
                v42 = v6;
            } else {
                *(uint64_u *)&local_c8[8] = 0;
                v53 = v8 | 0x80000000;
                v54 = v33->f0x0_64;
                *(uint32_u *)local_c8 = v53;
                *(uint32_u *)&local_c8[4] = v53;
                if (v54 != 0) {
                    v55 = v33->f0x8_32;
                    v56 = ((uint64_t)(v55 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v55 >> 4 << 3));
                    if (*(uint32_u *)v56 == v53) {
                        v42 = v6;
                    } else {
                        v57 = a1->f0x2f8_64 >> 4;
                        if (v57 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v57);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v57 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c8;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v58 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v56 + 8) = ((uint64_t)((uint32_t)v58 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v58 >> 4 << 3));
                        v33->f0x10_32 = v33->f0xc_32;
                        v33->f0xc_32 = v33->f0x8_32;
                        v42 = v6;
                        v33->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                } else {
                    v59 = a1->f0x2f8_64 >> 4;
                    if (v59 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v59);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v59 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c8;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v60 = a1->f0x2f8_64 - 1;
                    v33->f0x0_64 = ((uint64_t)((uint32_t)v60 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v60 >> 4 << 3));
                    v33->f0xc_64 = 0xffffffffffffffff;
                    v42 = v6;
                    v33->f0x8_32 = a1->f0x2f8_32 - 1;
                }
            }
            if (v42 == -1) {
                v7 = (struct s_141421ca0_0 *)(uint64_t)v12;
                v6 = v42;
                goto L_b74;
            }
            *(uint64_u *)&local_b8[8] = 0;
            v61 = v42 & 0x7fffffff;
            v62 = v33->f0x0_64;
            *(uint32_u *)local_b8 = v61;
            *(uint32_u *)&local_b8[4] = v61;
            if (v62 != 0) {
                v63 = v33->f0x8_32;
                v46 = (struct s_141426a10_34 *)(((uint64_t)(v63 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v63 >> 4 << 3)));
                if (*(uint32_u *)v46 == v61) {
                    v7 = (struct s_141421ca0_0 *)(uint64_t)v12;
                    v6 = v42;
                    goto L_b74;
                }
                v47 = (void *)a1 + 752;
                v48 = a1->f0x2f8_64 >> 4;
                if (v48 >= a1->f0x300_64) {
                    sub_141421ca0(v47, v48);
                }
                v49 = *(uint128_u *)local_b8;
                goto L_b71;
            }
            v50 = (void *)a1 + 752;
            v51 = a1->f0x2f8_64 >> 4;
            if (v51 >= a1->f0x300_64) {
                sub_141421ca0(v50, v51);
            }
            v52 = *(uint128_u *)local_b8;
        }
        *(uint128_u *)(*(uint64_u *)(v50->f0x20_64 + (v51 << 3)) + ((uint64_t)(v50->f0x8_32 & 0xf) << 4)) = v52;
        v50->f0x8_64 = v50->f0x8_64 + 1;
        v64 = v50->f0x8_64 - 1;
        v33->f0x0_64 = ((uint64_t)((uint32_t)v64 & 0xf) << 4) + *(uint64_u *)(v50->f0x20_64 + (v64 >> 4 << 3));
        v33->f0xc_64 = 0xffffffffffffffff;
        v33->f0x8_32 = a1->f0x2f8_32 - 1;
        v7 = (struct s_141421ca0_0 *)(uint64_t)v12;
        v6 = v42;
        goto L_b74;
    L_b71:
        *(uint128_u *)(*(uint64_u *)(v47->f0x20_64 + (v48 << 3)) + ((uint64_t)(v47->f0x8_32 & 0xf) << 4)) = v49;
        v47->f0x8_64 = v47->f0x8_64 + 1;
        v65 = v47->f0x8_64 - 1;
        v46->f0x8_64 = ((uint64_t)((uint32_t)v65 & 0xf) << 4) + *(uint64_u *)(v47->f0x20_64 + (v65 >> 4 << 3));
        v33->f0x10_32 = v33->f0xc_32;
        v33->f0xc_32 = v33->f0x8_32;
        v6 = v6;
        v33->f0x8_32 = a1->f0x2f8_32 - 1;
        v7 = (struct s_141421ca0_0 *)(uint64_t)v12;
    L_b74:
        if (v10 != v5 || a2->f0x8_64 == 0) {
            if (v10 != 0) {
                v66 = ((uint8_t)(uint64_t)v7 != 0 ? (uint64_t)v2 : (uint64_t)a2) + 8;
                v67 = *(ptr_u *)v66;
                if (v67 != NULL) {
                    if (v67->f0x14_32 != v10 && v67->f0x0_64 != 0) {
                        v68 = sub_14142bf40(a1, v10);
                        v69 = *(ptr_u *)v66;
                        *(uint128_u *)v68 = *(uint128_u *)v69;
                        *(uint128_u *)(v68 + 16) = *(uint128_u *)&v69->f0x10_32;
                        v67 = *(ptr_u *)v66;
                        v67->f0x0_64 = 0;
                        v67->f0x8_64 = 0xffffffffffffffff;
                        v67->f0x10_32 = 0xffffffff;
                        v67->f0x18_64 = 0;
                    }
                    v67->f0x14_32 = v10;
                } else {
                    *(uint64_u *)v66 = sub_14142bf40(a1, v10);
                }
                v70 = *(ptr_u *)v66;
                if (v8 != -1) {
                    v71 = v8 | 0x80000000;
                    *(uint64_u *)&local_68[8] = 0;
                    v72 = v70->f0x0_64;
                    *(uint32_u *)local_68 = v71;
                    *(uint32_u *)&local_68[4] = v71;
                    if (v72 != 0) {
                        v73 = v70->f0x8_32;
                        v7 = (struct s_141421ca0_0 *)(((uint64_t)(v73 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v73 >> 4 << 3)));
                        if (*(uint32_u *)v7 != v71) {
                            v74 = a1->f0x2f8_64 >> 4;
                            if (v74 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v74);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v74 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_68;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v75 = a1->f0x2f8_64 - 1;
                            *(uint64_u *)((void *)v7 + 8) = ((uint64_t)((uint32_t)v75 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v75 >> 4 << 3));
                            v70->f0x10_32 = v70->f0xc_32;
                            v70->f0xc_32 = v70->f0x8_32;
                            v70->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                    } else {
                        v7 = (void *)a1 + 752;
                        v76 = a1->f0x2f8_64 >> 4;
                        if (v76 >= a1->f0x300_64) {
                            sub_141421ca0(v7, v76);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v76 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_68;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v77 = a1->f0x2f8_64 - 1;
                        v70->f0x0_64 = ((uint64_t)((uint32_t)v77 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v77 >> 4 << 3));
                        v70->f0xc_64 = 0xffffffffffffffff;
                        v70->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                }
                if (v6 != -1) {
                    *(uint64_u *)&local_58[8] = 0;
                    v78 = v6 & 0x7fffffff;
                    v79 = v70->f0x0_64;
                    *(uint32_u *)local_58 = v78;
                    *(uint32_u *)&local_58[4] = v78;
                    if (v79 != 0) {
                        v80 = v70->f0x8_32;
                        v7 = (struct s_141421ca0_0 *)(((uint64_t)(v80 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v80 >> 4 << 3)));
                        if (*(uint32_u *)v7 != v78) {
                            v81 = a1->f0x2f8_64 >> 4;
                            if (v81 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v81);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v81 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_58;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v82 = a1->f0x2f8_64 - 1;
                            *(uint64_u *)((void *)v7 + 8) = ((uint64_t)((uint32_t)v82 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v82 >> 4 << 3));
                            v70->f0x10_32 = v70->f0xc_32;
                            v70->f0xc_32 = v70->f0x8_32;
                            v70->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                    } else {
                        v7 = (void *)a1 + 752;
                        v83 = a1->f0x2f8_64 >> 4;
                        if (v83 >= a1->f0x300_64) {
                            sub_141421ca0(v7, v83);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v83 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_58;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v84 = a1->f0x2f8_64 - 1;
                        v70->f0x0_64 = ((uint64_t)((uint32_t)v84 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v84 >> 4 << 3));
                        v70->f0xc_64 = 0xffffffffffffffff;
                        v70->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                }
            } else {
                a2->f0x8_64 = 0;
            }
        }
        v7 = (struct s_141421ca0_0 *)(((uint64_t)v7 & 0xffffffffffffff00) | 0);
        if (v9 == 0) {
            a3->f0x14_32 = 0;
            return a3;
        }
        v85 = v9 - 1;
        v86 = (void *)a1->f0x270_64;
        v8 = v6;
        v87 = v11 + 1;
        a2 = (struct s_141426a10_1 *)(*(uint64_u *)(v86 + ((uint64_t)v11 >> 4 << 3)) + (uint64_t)(v11 & 0xf) * 24);
        if (v9 == 1) {
            v6 = v4;
            v9 = v85;
            v10 = *(uint16_u *)(*(uint64_u *)a2 + 34);
            v11 = v87;
            v12 = 0;
        } else {
            v6 = *(uint32_u *)(*(uint64_u *)(v86 + ((uint64_t)v87 >> 4 << 3)) + (uint64_t)(v87 & 0xf) * 24 + 16);
            v9 = v85;
            v10 = *(uint16_u *)(*(uint64_u *)a2 + 34);
            v11 = v87;
            v12 = 0;
        }
    }
}
