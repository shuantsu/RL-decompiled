/* sub_141424490 @ 0x141424490
 * 3188 bytes, 109 blocks, 814 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141424549 sub_14142bf40
 *   0x1414245b4 sub_14142bf40
 *   0x1414245cf sub_14142bf40
 *   0x141424653 sub_141421ca0
 *   0x1414246eb sub_141421ca0
 *   0x141424785 sub_141421ca0
 *   0x141424815 sub_141421ca0
 *   0x1414248b9 sub_141421ca0
 *   0x141424947 sub_141421ca0
 *   0x1414249eb sub_141421ca0
 *   0x141424b13 sub_141421ca0
 *   0x141424bad sub_141421ca0
 *   0x141424c3e sub_141421ca0
 *   0x141424ce9 sub_141421ca0
 *   0x141424d87 sub_141421ca0
 *   0x141424e08 sub_14142bf40
 *   0x141424e23 sub_14142bf40
 *   0x141424ea6 sub_141421ca0
 *   0x141424f30 sub_141421ca0
 *   0x141424fd0 sub_141421ca0
 *   0x141425068 sub_141421ca0
 * structure: 51 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141424490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141424490_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424490_2) == 28, "");

struct s_141424490_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141424490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424490_1) == 16, "");

struct s_141424490_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141424490_0) == 792, "");

struct s_141424490_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141424490_32) == 32, "");

struct s_141424490_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141424490_33) == 36, "");

// 0x141424490 sub_141424490 (3188 bytes)
// likely: the result (heuristic)
struct s_141424490_2 *sub_141424490(struct s_141424490_0 *a1, struct s_141424490_1 *a2, struct s_141424490_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v10, v14, v15, v16, v17, v19, v21, v27, v29, v39, v41, v47, v49,
        v56, v58, v64, v68, v77, v79, v85, v87, v93, v95;
    struct s_141424490_1 *v2;
    struct s_141424490_32 *v9, *v11, *v12, *v13, *v35, *v37, *v38, *v55, *v73, *v75, *v76;
    uint8_t v18;
    uint64_t v20, v22, v23, v24, v25, v26, v28, v30, v31, v32, v33, v34, v36, v40, v42, v43, v44, v45,
        v46, v48, v50, v51, v52, v53, v54, v57, v59, v60, v61, v62, v63, v65, v66, v67, v69, v70, v71,
        v72, v74, v78, v80, v81, v82, v83, v84, v86, v88, v89, v90, v91, v92;
    void *v94;
    struct s_141424490_33 *v96;
    uint16_t v97;
    uint32_t local_f8;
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
        v2 = (struct s_141424490_1 *)(*(uint64_u *)(a1->f0x270_64 + ((uint64_t)v1 >> 4 << 3)) + (uint64_t)(v1 & 0xf) * 24);
    } else {
        v2 = a2;
    }
    v3 = a3->f0x10_32;
    v4 = a3->f0xc_32;
    v5 = a3->f0x14_32;
    v6 = a3->f0x8_32;
    v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x270_64 + ((uint64_t)v3 >> 4 << 3)) + (uint64_t)(v3 & 0xf) * 24 + 16);
    v8 = a3->f0x4_32;
    v9 = (struct s_141424490_32 *)a2->f0x8_64;
    local_f8 = v7;
    v10 = v9->f0x14_32;
    v11 = (struct s_141424490_32 *)sub_14142bf40(a1, 0);
    v12 = (struct s_141424490_32 *)a2->f0x8_64;
    *(uint128_u *)v11 = *(uint128_u *)v12;
    *(uint128_u *)&v11->f0x10_32 = *(uint128_u *)&v12->f0x10_32;
    v13 = (struct s_141424490_32 *)a2->f0x8_64;
    v13->f0x0_64 = 0;
    v13->f0x8_64 = 0xffffffffffffffff;
    v13->f0x10_32 = 0xffffffff;
    v13->f0x14_32 = v10;
    v13->f0x18_64 = 0;
    v14 = v5;
    v15 = v7;
    v16 = v8;
    v17 = v3;
    v18 = 1;
    for (;;) {
        if (v14 == 0) {
            a2->f0x8_64 = (uint64_t)v11;
            if (v6 != -1) {
                *(uint64_u *)&local_88[8] = 0;
                v19 = v6 | 0x80000000;
                v20 = v11->f0x0_64;
                *(uint32_u *)local_88 = v19;
                *(uint32_u *)&local_88[4] = v19;
                if (v20 != 0) {
                    v21 = v11->f0x8_32;
                    v22 = ((uint64_t)(v21 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v21 >> 4 << 3));
                    if (*(uint32_u *)v22 != v19) {
                        v23 = a1->f0x2f8_64 >> 4;
                        if (v23 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v23);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v23 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_88;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v24 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v22 + 8) = ((uint64_t)((uint32_t)v24 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v24 >> 4 << 3));
                        v11->f0x10_32 = v11->f0xc_32;
                        v11->f0xc_32 = v11->f0x8_32;
                        v15 = v7;
                        v11->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                } else {
                    v25 = a1->f0x2f8_64 >> 4;
                    if (v25 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v25);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v25 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_88;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v26 = a1->f0x2f8_64 - 1;
                    v11->f0x0_64 = ((uint64_t)((uint32_t)v26 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v26 >> 4 << 3));
                    v11->f0xc_64 = 0xffffffffffffffff;
                    v11->f0x8_32 = a1->f0x2f8_32 - 1;
                }
            }
            if (v15 == -1) {
                v16 = v8;
            } else {
                *(uint64_u *)&local_78[8] = 0;
                v27 = v15 & 0x7fffffff;
                v28 = v11->f0x0_64;
                *(uint32_u *)local_78 = v27;
                *(uint32_u *)&local_78[4] = v27;
                if (v28 != 0) {
                    v29 = v11->f0x8_32;
                    v30 = ((uint64_t)(v29 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v29 >> 4 << 3));
                    if (*(uint32_u *)v30 == v27) {
                        v16 = v8;
                    } else {
                        v31 = a1->f0x2f8_64 >> 4;
                        if (v31 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v31);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v31 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_78;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v32 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v30 + 8) = ((uint64_t)((uint32_t)v32 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v32 >> 4 << 3));
                        v11->f0x10_32 = v11->f0xc_32;
                        v11->f0xc_32 = v11->f0x8_32;
                        v11->f0x8_32 = a1->f0x2f8_32 - 1;
                        v16 = v8;
                    }
                } else {
                    v33 = a1->f0x2f8_64 >> 4;
                    if (v33 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v33);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v33 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_78;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v34 = a1->f0x2f8_64 - 1;
                    v11->f0x0_64 = ((uint64_t)((uint32_t)v34 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v34 >> 4 << 3));
                    v11->f0xc_64 = 0xffffffffffffffff;
                    v11->f0x8_32 = a1->f0x2f8_32 - 1;
                    v16 = v8;
                }
            }
        } else if (v6 != v15) {
            if (v10 != 0) {
                v35 = (struct s_141424490_32 *)a2->f0x8_64;
                if (v35 != NULL) {
                    if (v35->f0x14_32 != v10 && v35->f0x0_64 != 0) {
                        v36 = sub_14142bf40(a1, v10);
                        v37 = (struct s_141424490_32 *)a2->f0x8_64;
                        *(uint128_u *)v36 = *(uint128_u *)v37;
                        *(uint128_u *)(v36 + 16) = *(uint128_u *)&v37->f0x10_32;
                        v35 = (struct s_141424490_32 *)a2->f0x8_64;
                        v35->f0x0_64 = 0;
                        v35->f0x8_64 = 0xffffffffffffffff;
                        v35->f0x10_32 = 0xffffffff;
                        v35->f0x18_64 = 0;
                    }
                    v35->f0x14_32 = v10;
                } else {
                    a2->f0x8_64 = sub_14142bf40(a1, v10);
                }
            }
            v38 = (struct s_141424490_32 *)a2->f0x8_64;
            if (a4 != -1) {
                *(uint64_u *)&local_c8[8] = 0;
                v39 = a4 | 0x80000000;
                v40 = v38->f0x0_64;
                *(uint32_u *)local_c8 = v39;
                *(uint32_u *)&local_c8[4] = v39;
                if (v40 != 0) {
                    v41 = v38->f0x8_32;
                    v42 = ((uint64_t)(v41 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v41 >> 4 << 3));
                    if (*(uint32_u *)v42 != v39) {
                        v43 = a1->f0x2f8_64 >> 4;
                        if (v43 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v43);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v43 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c8;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v44 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v42 + 8) = ((uint64_t)((uint32_t)v44 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v44 >> 4 << 3));
                        v38->f0x10_32 = v38->f0xc_32;
                        v38->f0xc_32 = v38->f0x8_32;
                        v38->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                } else {
                    v45 = a1->f0x2f8_64 >> 4;
                    if (v45 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v45);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v45 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c8;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v46 = a1->f0x2f8_64 - 1;
                    v38->f0x0_64 = ((uint64_t)((uint32_t)v46 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v46 >> 4 << 3));
                    v38->f0xc_64 = 0xffffffffffffffff;
                    v38->f0x8_32 = a1->f0x2f8_32 - 1;
                }
                *(uint64_u *)&local_b8[8] = 0;
                v47 = a4 & 0x7fffffff;
                v48 = v38->f0x0_64;
                *(uint32_u *)local_b8 = v47;
                *(uint32_u *)&local_b8[4] = v47;
                if (v48 != 0) {
                    v49 = v38->f0x8_32;
                    v50 = ((uint64_t)(v49 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v49 >> 4 << 3));
                    if (*(uint32_u *)v50 != v47) {
                        v51 = a1->f0x2f8_64 >> 4;
                        if (v51 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v51);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v51 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_b8;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v52 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v50 + 8) = ((uint64_t)((uint32_t)v52 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v52 >> 4 << 3));
                        v38->f0x10_32 = v38->f0xc_32;
                        v38->f0xc_32 = v38->f0x8_32;
                        v38->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                } else {
                    v53 = a1->f0x2f8_64 >> 4;
                    if (v53 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v53);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v53 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_b8;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v54 = a1->f0x2f8_64 - 1;
                    v38->f0x0_64 = ((uint64_t)((uint32_t)v54 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v54 >> 4 << 3));
                    v38->f0xc_64 = 0xffffffffffffffff;
                    v38->f0x8_32 = a1->f0x2f8_32 - 1;
                }
            }
            v55 = (struct s_141424490_32 *)a2->f0x8_64;
            if (v6 != -1) {
                *(uint64_u *)&local_a8[8] = 0;
                v56 = v6 | 0x80000000;
                v57 = v55->f0x0_64;
                *(uint32_u *)local_a8 = v56;
                *(uint32_u *)&local_a8[4] = v56;
                if (v57 != 0) {
                    v58 = v55->f0x8_32;
                    v59 = ((uint64_t)(v58 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v58 >> 4 << 3));
                    if (*(uint32_u *)v59 != v56) {
                        v60 = a1->f0x2f8_64 >> 4;
                        if (v60 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v60);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v60 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a8;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v61 = a1->f0x2f8_64 - 1;
                        *(uint64_u *)(v59 + 8) = ((uint64_t)((uint32_t)v61 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v61 >> 4 << 3));
                        v55->f0x10_32 = v55->f0xc_32;
                        v55->f0xc_32 = v55->f0x8_32;
                        v55->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                } else {
                    v62 = a1->f0x2f8_64 >> 4;
                    if (v62 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v62);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v62 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a8;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v63 = a1->f0x2f8_64 - 1;
                    v55->f0x0_64 = ((uint64_t)((uint32_t)v63 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v63 >> 4 << 3));
                    v55->f0xc_64 = 0xffffffffffffffff;
                    v55->f0x8_32 = a1->f0x2f8_32 - 1;
                }
            }
            if (v7 != -1) {
                *(uint64_u *)&local_98[8] = 0;
                v64 = v7 & 0x7fffffff;
                v65 = v55->f0x0_64;
                *(uint32_u *)local_98 = v64;
                *(uint32_u *)&local_98[4] = v64;
                if (v65 == 0) {
                    v66 = a1->f0x2f8_64 >> 4;
                    if (v66 >= a1->f0x300_64) {
                        sub_141421ca0((void *)a1 + 752, v66);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v66 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                    v67 = a1->f0x2f8_64 - 1;
                    v55->f0x0_64 = ((uint64_t)((uint32_t)v67 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v67 >> 4 << 3));
                    v55->f0xc_64 = 0xffffffffffffffff;
                    v55->f0x8_32 = a1->f0x2f8_32 - 1;
                    goto L_b49;
                }
                v68 = v55->f0x8_32;
                v69 = ((uint64_t)(v68 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v68 >> 4 << 3));
                if (*(uint32_u *)v69 == v64) goto L_b49;
                v70 = a1->f0x2f8_64 >> 4;
                if (v70 >= a1->f0x300_64) {
                    sub_141421ca0((void *)a1 + 752, v70);
                }
                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v70 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_98;
                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                v71 = a1->f0x2f8_64 - 1;
                *(uint64_u *)(v69 + 8) = ((uint64_t)((uint32_t)v71 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v71 >> 4 << 3));
                v55->f0x10_32 = v55->f0xc_32;
                v55->f0xc_32 = v55->f0x8_32;
                v55->f0x8_32 = a1->f0x2f8_32 - 1;
            }
        L_b49:
            v16 = v8;
        }
        if (v16 != v10 || a2->f0x8_64 == 0) {
            if (v16 != 0) {
                v72 = (v18 != 0 ? (uint64_t)v2 : (uint64_t)a2) + 8;
                v73 = *(ptr_u *)v72;
                if (v73 != NULL) {
                    if (v73->f0x14_32 != v16 && v73->f0x0_64 != 0) {
                        v74 = sub_14142bf40(a1, v16);
                        v75 = *(ptr_u *)v72;
                        *(uint128_u *)v74 = *(uint128_u *)v75;
                        *(uint128_u *)(v74 + 16) = *(uint128_u *)&v75->f0x10_32;
                        v73 = *(ptr_u *)v72;
                        v73->f0x0_64 = 0;
                        v73->f0x8_64 = 0xffffffffffffffff;
                        v73->f0x10_32 = 0xffffffff;
                        v73->f0x18_64 = 0;
                        v16 = v8;
                    }
                    v73->f0x14_32 = v16;
                } else {
                    *(uint64_u *)v72 = sub_14142bf40(a1, v16);
                }
                v76 = *(ptr_u *)v72;
                if (v6 != -1) {
                    v77 = v6 | 0x80000000;
                    *(uint64_u *)&local_68[8] = 0;
                    v78 = v76->f0x0_64;
                    *(uint32_u *)local_68 = v77;
                    *(uint32_u *)&local_68[4] = v77;
                    if (v78 != 0) {
                        v79 = v76->f0x8_32;
                        v80 = ((uint64_t)(v79 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v79 >> 4 << 3));
                        if (*(uint32_u *)v80 != v77) {
                            v81 = a1->f0x2f8_64 >> 4;
                            if (v81 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v81);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v81 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_68;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v82 = a1->f0x2f8_64 - 1;
                            *(uint64_u *)(v80 + 8) = ((uint64_t)((uint32_t)v82 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v82 >> 4 << 3));
                            v76->f0x10_32 = v76->f0xc_32;
                            v76->f0xc_32 = v76->f0x8_32;
                            v76->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                    } else {
                        v83 = a1->f0x2f8_64 >> 4;
                        if (v83 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v83);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v83 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_68;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v84 = a1->f0x2f8_64 - 1;
                        v76->f0x0_64 = ((uint64_t)((uint32_t)v84 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v84 >> 4 << 3));
                        v76->f0xc_64 = 0xffffffffffffffff;
                        v76->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                }
                if (v7 == -1) {
                    v6 = v7;
                } else {
                    *(uint64_u *)&local_58[8] = 0;
                    v85 = v7 & 0x7fffffff;
                    v86 = v76->f0x0_64;
                    *(uint32_u *)local_58 = v85;
                    *(uint32_u *)&local_58[4] = v85;
                    if (v86 != 0) {
                        v87 = v76->f0x8_32;
                        v88 = ((uint64_t)(v87 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v87 >> 4 << 3));
                        if (*(uint32_u *)v88 == v85) {
                            v6 = v7;
                        } else {
                            v89 = a1->f0x2f8_64 >> 4;
                            if (v89 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v89);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v89 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_58;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v90 = a1->f0x2f8_64 - 1;
                            *(uint64_u *)(v88 + 8) = ((uint64_t)((uint32_t)v90 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v90 >> 4 << 3));
                            v76->f0x10_32 = v76->f0xc_32;
                            v76->f0xc_32 = v76->f0x8_32;
                            v76->f0x8_32 = a1->f0x2f8_32 - 1;
                            v6 = v7;
                        }
                    } else {
                        v91 = a1->f0x2f8_64 >> 4;
                        if (v91 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v91);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v91 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_58;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v92 = a1->f0x2f8_64 - 1;
                        v76->f0x0_64 = ((uint64_t)((uint32_t)v92 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v92 >> 4 << 3));
                        v76->f0xc_64 = 0xffffffffffffffff;
                        v76->f0x8_32 = a1->f0x2f8_32 - 1;
                        v6 = v7;
                    }
                }
            } else {
                a2->f0x8_64 = 0;
                v6 = v7;
            }
        } else {
            v6 = v7;
        }
        if (v5 == 0) {
            a3->f0x14_32 = 0;
            return a3;
        }
        v93 = v5 - 1;
        v94 = (void *)a1->f0x270_64;
        v95 = v17 + 1;
        a2 = (struct s_141424490_1 *)(*(uint64_u *)(v94 + ((uint64_t)v17 >> 4 << 3)) + (uint64_t)(v17 & 0xf) * 24);
        if (v5 == 1) {
            v15 = v4;
        } else {
            v15 = *(uint32_u *)(*(uint64_u *)(v94 + ((uint64_t)v95 >> 4 << 3)) + (uint64_t)(v95 & 0xf) * 24 + 16);
        }
        v96 = *(ptr_u *)a2;
        local_f8 = v15;
        v97 = v96->f0x22_16;
        v14 = v93;
        v16 = v97;
        v7 = v15;
        v5 = v93;
        v17 = v95;
        v18 = 0;
        v8 = v97;
    }
}
