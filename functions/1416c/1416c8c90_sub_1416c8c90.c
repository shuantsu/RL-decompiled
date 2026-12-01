/* sub_1416c8c90 @ 0x1416c8c90
 * 2475 bytes, 142 blocks, 627 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c8cd9 sub_1416c7320
 *   0x1416c8cf2 sub_1416c7d60
 *   0x1416c8d16 sub_1416c7320
 *   0x1416c8d34 sub_1416c8a70
 *   0x1416c8d5a (indirect)
 *   0x1416c8d87 (indirect)
 *   0x1416c8daa (indirect)
 *   0x1416c8df3 (indirect)
 *   0x1416c8e08 sub_1416c6730
 *   0x1416c8ea6 sub_1416c8c00
 *   0x1416c8eda sub_1416c7ff0
 *   0x1416c8f28 sub_1416c2e20
 *   0x1416c905c sub_1416c2e20
 *   0x1416c9143 (indirect)
 *   0x1416c91db sub_1416c7320
 *   0x1416c9220 sub_1416c7e20
 *   0x1416c928a sub_1416c7e20
 *   0x1416c93b7 sub_1416c7e20
 *   0x1416c9582 (indirect)
 *   0x1416c95a0 memcpy (import)
 *   0x1416c95cb (indirect)
 *   0x1416c95eb memcpy (import)
 *   0x1416c9615 memcpy (import)
 * structure: 87 ifs, 0 switches, 19 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c8c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c8c90_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_3) == 36, "");

struct s_1416c8c90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[240];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[168];
    uint8_t f0x1d0_8;
    uint8_t f0x1d1_8;
    uint8_t _pad_0x1d2[86];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[120];
    uint64_t f0x2a8_64; /* struct s_1416c8c90_32 * */
    uint8_t _pad_0x2b0[8];
    uint64_t f0x2b8_64; /* struct s_1416c8c90_42 * */
    uint8_t _pad_0x2c0[24];
    uint32_t f0x2d8_32;
    uint32_t f0x2dc_32;
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[4];
    uint64_t f0x2e8_64; /* pointer */
    uint64_t f0x2f0_64; /* pointer */
    uint32_t f0x2f8_32;
    uint8_t f0x2fc_8;
    uint8_t _pad_0x2fd[27];
    uint64_t f0x318_64;
    uint64_t f0x320_64; /* pointer */
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[68];
    uint8_t f0x374_8;
    uint8_t _pad_0x375[27];
    uint32_t f0x390_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_0) == 916, "");

struct s_1416c8c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_1) == 88, "");

struct s_1416c8c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1416c8c90_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_32) == 320, "");

struct s_1416c8c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416c8c90_40 * */
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_33) == 40, "");

struct s_1416c8c90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416c2e20_1 * */
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_34) == 18, "");

struct s_1416c2e20_1; /* likely: accessed elsewhere (types.h) */

struct s_1416c8c90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1416c2e20_1 * */
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_35) == 18, "");

struct s_1416c8c90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416c8c90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_36) == 16, "");

struct s_1416c8c90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416c8c90_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_37) == 16, "");

struct s_1416c8c90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_38) == 44, "");

struct s_1416c8c90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416c8c90_39 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_39) == 32, "");

struct s_1416c8c90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416c8c90_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_40) == 16, "");

struct s_1416c8c90_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_41) == 48, "");

struct s_1416c8c90_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416c8c90_42 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c90_42) == 32, "");

// 0x1416c8c90 sub_1416c8c90 (2475 bytes)
// likely: the result (heuristic)
int32_t sub_1416c8c90(struct s_1416c8c90_0 *a1, struct s_1416c8c90_1 *a2, uint64_t a3, struct s_1416c8c90_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v14, *v29, *v31, *v32, *v37, *v42, *v47, *v48, *v69, *v70, *v77, *v79, *v81,
        *v88, *v89, *v92, *v96, *v104, *v105, *v107, *v108, *v117;
    struct s_1416c8c90_32 *v2;
    struct s_1416c8c90_33 *v4, *v5;
    int32_t v7, v9, v11, v12, v15, v16, v20, v55, v57, v74, v76, v83, v86, v95, v106, v109, v110, v111,
        v112;
    uint64_t v8, v13, v17, v18, v21, v22, v23, v25, v26, v27, v28, v34, v38, v41, v44, v46, v51, v60,
        v61, v62, v63, v73, v84, v87, v97, v98, v113, v114, v115, v118;
    int64_t v10, v19, v33, v36, v39, v43, v50, v65, v68, v99, v100;
    struct s_1416c8c90_34 *v24;
    uint8_t v30, v52, v54, v58, v59, v75, v78, v85, v90, v91, v93;
    struct s_1416c2e20_1 *v35;
    uint32_t v40, v53, v56, v64, v66, v67, v71, v80, v82, v94;
    struct s_1416c8c90_35 *v45;
    struct s_1416c2e20_1 *v49;
    struct s_1416c8c90_38 *v72;
    struct s_1416c8c90_39 *v101;
    struct s_1416c8c90_40 *v102;
    struct s_1416c8c90_41 *v103;
    struct s_1416c8c90_42 *v116;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (void *)a5;
    v2 = (struct s_1416c8c90_32 *)a1->f0x2a8_64;
    local_40 = (uint64_t)v2;
    v3 = (void *)v2 + 40;
    v4 = (struct s_1416c8c90_33 *)sub_1416c7320(a1, v3, a4->f0x0_64, 0);
    local_60 = (uint64_t)v4;
    if (v4 != NULL) {
        v5 = v4;
    } else {
        v6 = (void *)sub_1416c7d60((void *)v2 + 160, a4->f0x0_64);
        if (v6 == NULL) {
            return 1;
        }
        v4 = (struct s_1416c8c90_33 *)sub_1416c7320(a1, v3, v6, 40);
        local_60 = (uint64_t)v4;
        if (v4 == NULL) {
            return 1;
        }
        if (a1->f0x1d0_8 == 0) {
            v5 = v4;
        } else {
            if ((uint32_t)sub_1416c8a70(a1, v4) == 0) {
                return 1;
            }
            v5 = v4;
        }
    }
    v7 = v4->f0x18_32;
    v8 = ((fn_t)a2->f0x50_64)(a2, a3, a1->f0x2d8_32, a1->f0x2e8_64) /* likely */;
    v9 = a1->f0x2d8_32;
    v10 = (int32_t)v8;
    v11 = (uint32_t)v8 + v7;
    if (v11 > v9) {
        v12 = v11 + 16;
        a1->f0x2d8_32 = v12;
        v13 = ((fn_t)a1->f0x20_64)(a1->f0x2e8_64, (int64_t)v12 << 5) /* likely */;
        if (v13 == 0) {
            return 1;
        }
        a1->f0x2e8_64 = v13;
        if ((int32_t)v8 > v9) {
            ((fn_t)a2->f0x50_64)(a2, a3, (uint32_t)v8, v13) /* likely */;
        }
    }
    v14 = (void *)a1->f0x2e8_64;
    local_58 = (uint64_t)v14;
    local_68 = 0;
    if ((int32_t)v8 < 1) {
        v15 = 0;
        v16 = 0;
    } else {
        local_50 = v10;
        v17 = 0;
        v18 = 0;
        v15 = 0;
        v19 = 0;
        v20 = 0;
        v16 = 0;
        do {
            v21 = a1->f0x2e8_64 + v18;
            v22 = ((fn_t)a2->f0x40_64)(a2, *(uint64_u *)v21) /* likely */;
            v23 = *(uint64_u *)v21;
            v24 = (struct s_1416c8c90_34 *)sub_1416c6730(a1, a2, v23, (int32_t)v22 + v23);
            if (v24 == NULL) {
                return 1;
            }
            v25 = v24->f0x0_64 - 1;
            if (*(uint8_t *)v25 != 0) {
                if ((uint64_t)a2 != a1->f0x120_64) {
                    return 8;
                }
                a1->f0x228_64 = *(uint64_u *)(((int64_t)v20 << 5) + a1->f0x2e8_64);
                return 8;
            }
            *(uint8_t *)v25 = 1;
            *(uint64_u *)(v14 + (v17 << 3)) = v24->f0x0_64;
            v26 = v17 + 1;
            v27 = a1->f0x2e8_64 + v18;
            if (*(uint8_t *)(v27 + 24) != 0) {
                v28 = sub_1416c7ff0((void *)a1 + 776, a2, *(uint64_u *)(v27 + 8), *(uint64_u *)(v27 + 16));
                v29 = v14 + (v26 << 3);
                *(uint64_u *)v29 = v28;
                if (v28 == 0) {
                    return 1;
                }
            } else {
                v30 = 1;
                if (v24->f0x10_8 != 0 && v7 >= 1) {
                    v31 = (void *)v5->f0x20_64;
                    v32 = v31;
                    v33 = 0;
                    while ((uint64_t)v24 != *(uint64_u *)v32) {
                        v33 = v33 + 1;
                        if (v33 >= v7) goto L_b23;
                        v32 = v32 + 24;
                    }
                    v30 = *(uint8_t *)(v31 + v33 * 24 + 8);
                }
            L_b23:
                v34 = sub_1416c8c00(a1, a2, v30, *(uint64_u *)(v27 + 8), *(uint64_u *)(v27 + 16), (void *)a1 + 776);
                if ((uint32_t)v34 != 0) {
                    return v34;
                }
                v29 = v14 + (v26 << 3);
                *(uint64_u *)v29 = a1->f0x328_64;
            }
            a1->f0x328_64 = a1->f0x320_64;
            v35 = (struct s_1416c2e20_1 *)v24->f0x8_64;
            if (v35 == NULL) {
                v17 = v17 + 2;
                v15 = v15 + 2;
            } else if (v24->f0x11_8 == 0) {
                *(uint8_t *)(v24->f0x0_64 - 1) = 2;
                v17 = v17 + 2;
                v15 = v15 + 2;
                v16 = v16 + 1;
            } else {
                v34 = sub_1416c2e20(a1, v35, v24, *(uint64_u *)v29, v1);
                if ((uint32_t)v34 != 0) {
                    return v34;
                }
            }
            v20 = v20 + 1;
            local_68 = v20;
            v19 = v19 + 1;
            v18 = v18 + 32;
        } while (v19 < v10);
    }
    a1->f0x2dc_32 = v15;
    v36 = v15;
    v37 = (void *)v5->f0x10_64;
    if (v37 == NULL) {
        a1->f0x2e0_32 = 0xffffffff;
    } else {
        v38 = *(uint64_u *)v37;
        if (*(uint8_t *)(v38 - 1) == 0) {
            a1->f0x2e0_32 = 0xffffffff;
        } else if (v15 >= 1) {
            v39 = 0;
            v40 = 0;
            do {
                if (*(uint64_u *)(v14 + (v39 << 3)) == v38) {
                    a1->f0x2e0_32 = v40;
                    break;
                }
                v39 = v39 + 2;
                v40 = v40 + 2;
            } while (v39 < v36);
        }
    }
    if (v7 >= 1) {
        v41 = 0;
        v42 = v14 + (v36 << 3);
        v43 = 0;
        for (;;) {
            v44 = v5->f0x20_64 + v41;
            v45 = *(ptr_u *)v44;
            v46 = v45->f0x0_64 - 1;
            if (*(uint8_t *)v46 == 0) {
                v47 = (void *)(v44 + 16);
                v48 = *(ptr_u *)v47;
                if (v48 != NULL) {
                    v49 = (struct s_1416c2e20_1 *)v45->f0x8_64;
                    if (v49 == NULL) {
                        *(uint8_t *)v46 = 1;
                    } else {
                        if (v45->f0x11_8 != 0) {
                            v34 = sub_1416c2e20(a1, v49, v45, v48, v1);
                            if ((uint32_t)v34 != 0) {
                                return v34;
                            }
                            goto L_b57;
                        }
                        *(uint8_t *)v46 = 2;
                        v16 = v16 + 1;
                    }
                    *(uint64_u *)v42 = *(uint64_u *)*(uint64_u *)v44;
                    *(uint64_u *)(v42 + 8) = *(uint64_u *)v47;
                    v15 = v15 + 2;
                    v42 = v42 + 16;
                }
            }
        L_b57:
            v43 = v43 + 1;
            if (v43 >= v7) break;
            v41 = v41 + 24;
        }
    }
    v50 = v15;
    local_48 = v50;
    local_68 = 0;
    *(uint64_u *)(v14 + (v50 << 3)) = 0;
    if (v16 == 0) {
        v51 = 0;
    } else {
        v52 = a1->f0x2fc_8;
        v53 = a1->f0x2f8_32;
        v54 = v52 & 0x1f;
        v55 = shl32(1, v54);
        local_64 = v55;
        if (ashr32((uint32_t)(v16 << 1), v54) == 0) {
            if (v53 != 0) {
                v56 = v53;
                goto L_b71;
            }
            v57 = v55;
        } else {
            v58 = v52;
            for (;;) {
                v59 = v58 + 1;
                if (v16 >> (v58 & 0x1f) != 0) {
                    v58 = v59;
                } else {
                    break;
                }
            }
            a1->f0x2fc_8 = v59;
            if (v59 <= 2) {
                a1->f0x2fc_8 = 3;
            }
            v55 = (uint32_t)1 << (a1->f0x2fc_8 & 0x1f);
            v60 = a1->f0x2f0_64;
            local_64 = v55;
            v61 = ((fn_t)a1->f0x20_64)(v60, (int64_t)v55 << 4, 0, (uint32_t)v16) /* likely */;
            if (v61 == 0) {
                return 1;
            }
            a1->f0x2f0_64 = v61;
            v57 = v55;
        }
        v62 = v57;
        if (v57 == 0) {
            v56 = 0xffffffff;
        } else {
            v63 = v62 << 4;
            do {
                v63 = v63 - 16;
                *(uint32_u *)(v63 + a1->f0x2f0_64) = 0xffffffff;
                v62 = v62 - 1;
            } while (v62 != 0);
            v56 = 0xffffffff;
        }
    L_b71:
        v64 = v56 - 1;
        a1->f0x2f8_32 = v64;
        if (v15 < 1) {
            v51 = 0;
        } else {
            local_50 = 0;
            v65 = 0;
            v66 = 0;
            v67 = 0;
            v68 = 0;
            for (;;) {
                v69 = *(ptr_u *)(v14 + (v65 << 3));
                v70 = v69 - 1;
                if (*(uint8_t *)v70 != 2) {
                    *(uint8_t *)v70 = 0;
                } else {
                    v71 = a1->f0x390_32;
                    *(uint8_t *)v70 = 0;
                    v72 = *(ptr_u *)(*(uint64_u *)(sub_1416c7320(a1, (void *)v2 + 80, v69, 0) + 8) + 8);
                    if (v72 == NULL) {
                        return 27;
                    }
                    if ((int32_t)v72->f0x28_32 >= 1) {
                        v73 = 0;
                        v74 = 0;
                        do {
                            v75 = *(uint8_t *)(v73 + v72->f0x20_64);
                            if (a1->f0x320_64 == a1->f0x318_64) {
                                if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                                    return 1;
                                }
                            }
                            v76 = v74 + 1;
                            *(uint8_t *)a1->f0x320_64 = v75;
                            a1->f0x320_64 = a1->f0x320_64 + 1;
                            v71 = (v71 * 0xf4243) ^ v75;
                            v73 = v73 + 1;
                            v74 = v76;
                        } while (v74 < (int32_t)v72->f0x28_32);
                        v65 = v68;
                    }
                    for (;;) {
                        v77 = v69 + 1;
                        if (*(uint8_t *)v69 != 58) {
                            v69 = v77;
                        } else {
                            break;
                        }
                    }
                    for (;;) {
                        v78 = *(uint8_t *)v77;
                        if (a1->f0x320_64 == a1->f0x318_64) {
                            if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                                return 1;
                            }
                        }
                        *(uint8_t *)a1->f0x320_64 = *(uint8_t *)v77;
                        a1->f0x320_64 = a1->f0x320_64 + 1;
                        v79 = (void *)a1->f0x320_64;
                        v80 = (v71 * 0xf4243) ^ v78;
                        if (*(uint8_t *)v77 != 0) {
                            v77 = v77 + 1;
                            v71 = v80;
                        } else {
                            break;
                        }
                    }
                    v81 = (void *)a1->f0x2f0_64;
                    v82 = v55 - 1;
                    v83 = v82 & v80;
                    v84 = (int64_t)v83 << 4;
                    v85 = 0;
                    v86 = v83;
                    while (*(uint32_u *)(v81 + v84) == v64) {
                        v87 = v84 + (uint64_t)v81;
                        if (v80 == *(uint32_u *)(v87 + 4)) {
                            v88 = (void *)a1->f0x328_64;
                            v89 = *(ptr_u *)(v87 + 8);
                            v90 = *(uint8_t *)v88;
                            if (v90 == *(uint8_t *)v89) {
                                v91 = v90;
                                v92 = v88;
                                do {
                                    if (v91 == 0) {
                                        return 8;
                                    }
                                    v92 = v92 + 1;
                                    v93 = *(uint8_t *)v92;
                                    v91 = v93;
                                } while (v91 == *(uint8_t *)(v92 + ((uint64_t)v89 - (uint64_t)v88)));
                                v88 = v92;
                            }
                            if (*(uint8_t *)v88 == 0) {
                                return 8;
                            }
                        }
                        if (v85 == 0) {
                            v94 = (-v55 & v80) >> ((a1->f0x2fc_8 - 1) & 0x1f);
                            v85 = ((uint8_t)v94 & (uint8_t)(v82 >> 2)) | 1;
                        }
                        v95 = v85;
                        if (v86 >= v95) {
                            v86 = v86 - v95;
                        } else {
                            v86 = v86 + (v55 - v95);
                        }
                        v84 = (int64_t)v86 << 4;
                    }
                    if (a1->f0x1d1_8 != 0) {
                        *(uint8_t *)(v79 - 1) = a1->f0x374_8;
                        v96 = *(ptr_u *)v72->f0x0_64;
                        for (;;) {
                            if (a1->f0x320_64 == a1->f0x318_64) {
                                if ((uint8_t)sub_1416c7e20((void *)a1 + 776) == 0) {
                                    return 1;
                                }
                            }
                            *(uint8_t *)a1->f0x320_64 = *(uint8_t *)v96;
                            a1->f0x320_64 = a1->f0x320_64 + 1;
                            if (*(uint8_t *)v96 != 0) {
                                v96 = v96 + 1;
                            } else {
                                v79 = (void *)a1->f0x320_64;
                                break;
                            }
                        }
                    }
                    v97 = a1->f0x328_64;
                    a1->f0x328_64 = (uint64_t)v79;
                    *(uint64_u *)(v14 + (v65 << 3)) = v97;
                    v98 = (int64_t)v86 << 4;
                    *(uint32_u *)(a1->f0x2f0_64 + v98) = v64;
                    *(uint32_u *)(a1->f0x2f0_64 + v98 + 4) = v80;
                    *(uint64_u *)(a1->f0x2f0_64 + v98 + 8) = v97;
                    if (v16 == 1) {
                        v51 = v67 + 2;
                        break;
                    }
                    v66 = v67;
                    v16 = v16 - 1;
                }
                v67 = v66 + 2;
                v65 = v65 + 2;
                local_68 = v67;
                local_50 = v65;
                if (v65 >= v50) {
                    v51 = v67;
                    break;
                }
                v66 = v67;
                v68 = v65;
            }
        }
    }
    if ((int32_t)v51 < v15) {
        v99 = (int32_t)v51;
        do {
            v100 = v99 + 2;
            *(uint8_t *)(*(uint64_u *)(v14 + (v99 << 3)) - 1) = 0;
            v99 = v100;
        } while (v99 < v50);
    }
    v101 = *(ptr_u *)v1;
    while (v101 != NULL) {
        *(uint8_t *)(*(uint64_u *)v101->f0x18_64 - 1) = 0;
        v101 = (struct s_1416c8c90_39 *)v101->f0x8_64;
    }
    if (a1->f0x1d0_8 == 0) {
        return 0;
    }
    v102 = (struct s_1416c8c90_40 *)v5->f0x8_64;
    if (v102 == NULL) {
        v103 = (struct s_1416c8c90_41 *)v2->f0x138_64;
        if (v103 == NULL) {
            return 0;
        }
        v104 = (void *)a4->f0x0_64;
    } else {
        v103 = (struct s_1416c8c90_41 *)v102->f0x8_64;
        if (v103 == NULL) {
            return 27;
        }
        v105 = (void *)a4->f0x0_64;
        for (;;) {
            v104 = v105 + 1;
            if (*(uint8_t *)v105 != 58) {
                v105 = v104;
            } else {
                break;
            }
        }
    }
    if (a1->f0x1d1_8 == 0) {
        v106 = 0;
    } else {
        v107 = *(ptr_u *)v103->f0x0_64;
        if (v107 == NULL) {
            v106 = 0;
        } else {
            v106 = 0;
            for (;;) {
                v106 = v106 + 1;
                if (*(uint8_t *)v107 != 0) {
                    v107 = v107 + 1;
                } else {
                    break;
                }
            }
        }
    }
    a4->f0x8_64 = (uint64_t)v104;
    a4->f0x1c_32 = v103->f0x28_32;
    a4->f0x10_64 = *(uint64_u *)v103->f0x0_64;
    a4->f0x20_32 = v106;
    v108 = v104;
    v109 = 0;
    for (;;) {
        v110 = v109 + 1;
        if (*(uint8_t *)v108 != 0) {
            v108 = v108 + 1;
            v109 = v110;
        } else {
            break;
        }
    }
    v111 = v103->f0x28_32 + v106 + v110;
    if (v111 > (int32_t)v103->f0x2c_32) {
        v112 = v111 + 24;
        v113 = ((fn_t)a1->f0x18_64)((int64_t)v112, v101, v51) /* likely */;
        if (v113 == 0) {
            return 1;
        }
        v114 = (int32_t)v103->f0x28_32;
        v115 = v103->f0x20_64;
        v103->f0x2c_32 = v112;
        memcpy(v113, v115, v114) /* likely */;
        v116 = (struct s_1416c8c90_42 *)a1->f0x2b8_64;
        while (v116 != NULL) {
            if (v116->f0x18_64 == v103->f0x20_64) {
                v116->f0x18_64 = v113;
            }
            v116 = (struct s_1416c8c90_42 *)v116->f0x0_64;
        }
        ((fn_t)a1->f0x28_64)(v103->f0x20_64) /* likely */;
        v103->f0x20_64 = v113;
    }
    v117 = (void *)((int32_t)v103->f0x28_32 + v103->f0x20_64);
    memcpy(v117, v104, (int64_t)v110) /* likely */;
    if (v106 != 0) {
        v118 = v109;
        *(uint8_t *)(v117 + v118) = a1->f0x374_8;
        memcpy(v117 + (v118 + 1), *(uint64_u *)v103->f0x0_64, (int64_t)v106) /* likely */;
    }
    a4->f0x0_64 = v103->f0x20_64;
    return 0;
}
