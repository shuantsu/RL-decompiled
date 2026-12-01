/* sub_141423870 @ 0x141423870
 * 2222 bytes, 75 blocks, 586 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141423923 sub_141421ca0
 *   0x1414239b2 sub_141421ca0
 *   0x141423a48 sub_141421ca0
 *   0x141423ad6 sub_141421ca0
 *   0x141423bc0 sub_14142bf40
 *   0x141423c08 sub_141421ca0
 *   0x141423c9e sub_141421ca0
 *   0x141423d38 sub_141421ca0
 *   0x141423dc6 sub_141421ca0
 *   0x141423e6e sub_141421ca0
 *   0x141423efb sub_141421ca0
 *   0x141423f8b sub_141421ca0
 *   0x14142402b sub_141421ca0
 * structure: 35 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141423870(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141423870_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[640];
            uint64_t f0x280_64;
            uint8_t _pad_0x288[16];
            uint64_t f0x298_64; /* pointer */
            uint8_t _pad_0x2a0[8];
            uint64_t f0x2a8_64;
            uint8_t _pad_0x2b0[16];
            uint64_t f0x2c0_64; /* pointer */
            uint8_t _pad_0x2c8[48];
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
_Static_assert(sizeof(struct s_141423870_0) == 792, "");

struct s_141423870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141423870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423870_1) == 16, "");

struct s_141423870_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* struct s_141423870_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423870_32) == 32, "");

struct s_141423870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423870_33) == 24, "");

struct s_141423870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423870_34) == 24, "");

struct s_141423870_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423870_35) == 20, "");

struct s_141423870_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423870_36) == 20, "");

// 0x141423870 sub_141423870 (2222 bytes)
// likely: that there is no result (heuristic)
void sub_141423870(struct s_141423870_0 *a1, struct s_141423870_1 *a2, uint64_t a3)
{
    struct s_141423870_32 *v1, *v4, *v16;
    struct s_141423870_33 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v11, v17, v19, v20, v25, v26, v31, v35, v37, v39, v43, v46, v47,
        v49, v56, v57, v63, v66;
    uint64_t v10, v12, v13, v14, v15, v18, v21, v22, v23, v24, v27, v28, v29, v32, v38, v40, v41, v42,
        v44, v45, v48, v50, v51, v52, v53, v54, v58, v59, v60, v61, v62, v64, v65, v67, v68, v69;
    void *v30, *v33;
    struct s_141423870_34 *v34;
    struct s_141423870_35 *v36;
    struct s_141423870_36 *v55;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    v1 = (struct s_141423870_32 *)a2->f0x8_64;
    *(uint64_u *)&local_98[8] = 0;
    v2 = (struct s_141423870_33 *)v1->f0x18_64;
    v3 = v1->f0x14_32;
    v1->f0x18_64 = 0;
    v4 = (struct s_141423870_32 *)a2->f0x8_64;
    v5 = v2->f0x14_32;
    v6 = v2->f0x10_32;
    v7 = v2->f0xc_32;
    v8 = *(uint32_u *)(*(uint64_u *)(a1->f0x2c0_64 + ((uint64_t)v6 >> 4 << 3)) + ((uint64_t)(v6 & 0xf) << 4));
    *(uint32_u *)local_98 = v8;
    *(uint32_u *)&local_98[4] = v8;
    if (v4->f0x0_64 != 0) {
        v9 = v4->f0x8_32;
        v10 = ((uint64_t)(v9 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v9 >> 4 << 3));
        if (*(uint32_u *)v10 == v8) {
            v11 = a3;
        } else {
            v12 = a1->f0x2f8_64 >> 4;
            if (v12 < a1->f0x300_64) {
                v11 = a3;
            } else {
                sub_141421ca0((void *)a1 + 752, v12);
                v11 = a3;
            }
            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v12 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
            v13 = a1->f0x2f8_64 - 1;
            *(uint64_u *)(v10 + 8) = ((uint64_t)((uint32_t)v13 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v13 >> 4 << 3));
            v4->f0x10_32 = v4->f0xc_32;
            v4->f0xc_32 = v4->f0x8_32;
            v4->f0x8_32 = a1->f0x2f8_32 - 1;
        }
    } else {
        v14 = a1->f0x2f8_64 >> 4;
        if (v14 < a1->f0x300_64) {
            v11 = a3;
        } else {
            sub_141421ca0((void *)a1 + 752, v14);
            v11 = a3;
        }
        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v14 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
        v15 = a1->f0x2f8_64 - 1;
        v4->f0x0_64 = ((uint64_t)((uint32_t)v15 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v15 >> 4 << 3));
        v4->f0xc_64 = 0xffffffffffffffff;
        v4->f0x8_32 = a1->f0x2f8_32 - 1;
    }
    v16 = (struct s_141423870_32 *)a2->f0x8_64;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)local_98 = v11;
    *(uint32_u *)&local_98[4] = v11;
    if (v16->f0x0_64 != 0) {
        v17 = v16->f0x8_32;
        v18 = ((uint64_t)(v17 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v17 >> 4 << 3));
        if (*(uint32_u *)v18 == v11) {
            v19 = v8;
            v20 = v6;
        } else {
            v21 = a1->f0x2f8_64 >> 4;
            if (v21 >= a1->f0x300_64) {
                sub_141421ca0((void *)a1 + 752, v21);
                v11 = a3;
            }
            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v21 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
            v22 = a1->f0x2f8_64 - 1;
            *(uint64_u *)(v18 + 8) = ((uint64_t)((uint32_t)v22 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v22 >> 4 << 3));
            v16->f0x10_32 = v16->f0xc_32;
            v16->f0xc_32 = v16->f0x8_32;
            v16->f0x8_32 = a1->f0x2f8_32 - 1;
            v19 = v8;
            v20 = v6;
        }
    } else {
        v23 = a1->f0x2f8_64 >> 4;
        if (v23 >= a1->f0x300_64) {
            sub_141421ca0((void *)a1 + 752, v23);
            v11 = a3;
        }
        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v23 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
        v24 = a1->f0x2f8_64 - 1;
        v16->f0x0_64 = ((uint64_t)((uint32_t)v24 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v24 >> 4 << 3));
        v16->f0xc_64 = 0xffffffffffffffff;
        v16->f0x8_32 = a1->f0x2f8_32 - 1;
        v19 = v8;
        v20 = v6;
    }
    for (;;) {
    continue_b18:
        v25 = v19;
        v26 = v5;
        for (;;) {
            if (v26 == 0) {
                v27 = a1->f0x280_64 - 1;
                if ((uint64_t)v2 != (uint64_t)((uint32_t)v27 & 0xf) * 28 + *(uint64_u *)(a1->f0x298_64 + (v27 >> 4 << 3))) {
                    return;
                }
                v28 = v2->f0x10_32;
                if (v28 < a1->f0x2a8_64) {
                    a1->f0x2a8_64 = v28;
                }
                v29 = a1->f0x280_64;
                if (v29 != 0) {
                    a1->f0x280_64 = v29 - 1;
                }
                return;
            }
            v30 = (void *)a1->f0x2c0_64;
            v5 = v26 - 1;
            v31 = v20 + 1;
            v32 = ((uint64_t)(v20 & 0xf) << 4) + *(uint64_u *)(v30 + ((uint64_t)v20 >> 4 << 3));
            if (v26 == 1) {
                v19 = v7;
            } else {
                v19 = *(uint32_u *)(*(uint64_u *)(v30 + ((uint64_t)v31 >> 4 << 3)) + ((uint64_t)(v31 & 0xf) << 4));
            }
            v33 = (void *)(v32 + 8);
            v34 = *(ptr_u *)v33;
            if (v34 == NULL) {
                v35 = 0;
            } else {
                v35 = v34->f0x14_32;
            }
            if (v25 == v19) {
                v20 = v31;
                v25 = v19;
                v26 = v5;
                continue;
            }
            if (v35 != v3 || v34 == NULL) {
                v36 = (struct s_141423870_35 *)sub_14142bf40(a1, v3);
                *(ptr_u *)v33 = v36;
                if (v25 != -1) {
                    v37 = v25 | 0x80000000;
                    *(uint64_u *)&local_98[8] = 0;
                    v38 = v36->f0x0_64;
                    *(uint32_u *)local_98 = v37;
                    *(uint32_u *)&local_98[4] = v37;
                    if (v38 != 0) {
                        v39 = v36->f0x8_32;
                        v40 = ((uint64_t)(v39 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v39 >> 4 << 3));
                        if (*(uint32_u *)v40 != v37) {
                            v41 = a1->f0x2f8_64 >> 4;
                            if (v41 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v41);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v41 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v42 = a1->f0x2f8_64 - 1;
                            *(uint64_u *)(v40 + 8) = ((uint64_t)((uint32_t)v42 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v42 >> 4 << 3));
                            v36->f0x10_32 = v36->f0xc_32;
                            v36->f0xc_32 = v36->f0x8_32;
                            v43 = a1->f0x2f8_32 - 1;
                            v36->f0x8_32 = v43;
                        }
                    } else {
                        v44 = a1->f0x2f8_64 >> 4;
                        if (v44 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v44);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v44 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v45 = a1->f0x2f8_64 - 1;
                        v36->f0x0_64 = ((uint64_t)((uint32_t)v45 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v45 >> 4 << 3));
                        v36->f0xc_64 = 0xffffffffffffffff;
                        v46 = a1->f0x2f8_32 - 1;
                        v36->f0x8_32 = v46;
                    }
                }
                if (v19 == -1) {
                    v11 = a3;
                } else {
                    *(uint64_u *)&local_88[8] = 0;
                    v47 = v19 & 0x7fffffff;
                    v48 = v36->f0x0_64;
                    *(uint32_u *)local_88 = v47;
                    *(uint32_u *)&local_88[4] = v47;
                    if (v48 != 0) {
                        v49 = v36->f0x8_32;
                        v50 = ((uint64_t)(v49 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v49 >> 4 << 3));
                        if (*(uint32_u *)v50 == v47) {
                            v11 = a3;
                        } else {
                            v51 = a1->f0x2f8_64 >> 4;
                            if (v51 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v51);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v51 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_88;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v52 = a1->f0x2f8_64 - 1;
                            *(uint64_u *)(v50 + 8) = ((uint64_t)((uint32_t)v52 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v52 >> 4 << 3));
                            v36->f0x10_32 = v36->f0xc_32;
                            v36->f0xc_32 = v36->f0x8_32;
                            v36->f0x8_32 = a1->f0x2f8_32 - 1;
                            v11 = a3;
                        }
                    } else {
                        v53 = a1->f0x2f8_64 >> 4;
                        if (v53 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v53);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v53 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_88;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v54 = a1->f0x2f8_64 - 1;
                        v36->f0x0_64 = ((uint64_t)((uint32_t)v54 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v54 >> 4 << 3));
                        v36->f0xc_64 = 0xffffffffffffffff;
                        v36->f0x8_32 = a1->f0x2f8_32 - 1;
                        v11 = a3;
                    }
                }
            }
            v55 = *(ptr_u *)v33;
            if (v11 == -1) {
                v20 = v31;
                v25 = v19;
                v26 = v5;
                continue;
            }
            *(uint64_u *)&local_78[8] = 0;
            v56 = v11 | 0x80000000;
            *(uint32_u *)local_78 = v56;
            *(uint32_u *)&local_78[4] = v56;
            if (v55->f0x0_64 != 0) {
                v57 = v55->f0x8_32;
                v58 = ((uint64_t)(v57 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v57 >> 4 << 3));
                if (*(uint32_u *)v58 != v56) {
                    v59 = a1->f0x2f8_64 >> 4;
                    if (v59 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v59);
                        v11 = a3;
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v59 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_78;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v60 = a1->f0x2f8_64 - 1;
                    *(uint64_u *)(v58 + 8) = ((uint64_t)((uint32_t)v60 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v60 >> 4 << 3));
                    v55->f0x10_32 = v55->f0xc_32;
                    v55->f0xc_32 = v55->f0x8_32;
                    v55->f0x8_32 = a1->f0x2f8_32 - 1;
                }
            } else {
                v61 = a1->f0x2f8_64 >> 4;
                if (v61 >= a1->f0x300_64) {
                    sub_141421ca0((void *)a1 + 752, v61);
                    v11 = a3;
                }
                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v61 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_78;
                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                v62 = a1->f0x2f8_64 - 1;
                v55->f0x0_64 = ((uint64_t)((uint32_t)v62 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v62 >> 4 << 3));
                v55->f0xc_64 = 0xffffffffffffffff;
                v55->f0x8_32 = a1->f0x2f8_32 - 1;
            }
            *(uint64_u *)&local_68[8] = 0;
            v63 = v11 & 0x7fffffff;
            *(uint32_u *)local_68 = v63;
            *(uint32_u *)&local_68[4] = v63;
            if (v55->f0x0_64 == 0) {
                v64 = a1->f0x2f8_64 >> 4;
                if (v64 >= a1->f0x300_64) {
                    sub_141421ca0((void *)a1 + 752, v64);
                    v11 = a3;
                }
                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v64 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_68;
                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                v65 = a1->f0x2f8_64 - 1;
                v55->f0x0_64 = ((uint64_t)((uint32_t)v65 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v65 >> 4 << 3));
                v55->f0xc_64 = 0xffffffffffffffff;
                v55->f0x8_32 = a1->f0x2f8_32 - 1;
                v20 = v31;
                goto continue_b18;
            }
            v66 = v55->f0x8_32;
            v67 = ((uint64_t)(v66 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v66 >> 4 << 3));
            if (*(uint32_u *)v67 != v63) break;
            v20 = v31;
            v25 = v19;
            v26 = v5;
        }
        v68 = a1->f0x2f8_64 >> 4;
        if (v68 >= a1->f0x300_64) {
            sub_141421ca0((void *)a1 + 752, v68);
            v11 = a3;
        }
        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v68 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_68;
        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
        v69 = a1->f0x2f8_64 - 1;
        *(uint64_u *)(v67 + 8) = ((uint64_t)((uint32_t)v69 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v69 >> 4 << 3));
        v55->f0x10_32 = v55->f0xc_32;
        v55->f0xc_32 = v55->f0x8_32;
        v55->f0x8_32 = a1->f0x2f8_32 - 1;
        v20 = v31;
    }
}
