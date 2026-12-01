/* sub_14013a500 @ 0x14013a500
 * 945 bytes, 70 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013a8e0
 * calls:
 *   0x14013a632 sub_1400c49b0
 *   0x14013a643 sub_140092130
 *   0x14013a678 memset (import)
 *   0x14013a748 sub_14013a9e0
 * structure: 37 ifs, 0 switches, 10 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14013a500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013a500_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a500_2) == 32, "");

struct s_14013a500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a500_1) == 32, "");

struct s_14013a500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a500_0) == 32, "");

// 0x14013a500 sub_14013a500 (945 bytes)
// likely: the result (heuristic)
struct s_14013a500_1 *sub_14013a500(struct s_14013a500_0 *a1, struct s_14013a500_1 *a2, struct s_14013a500_2 *a3)
{
    uint64_t v1, v6, v7, v8, v9, v12, v17, v18, v19, v20, v23, v24, v25, v26, v27, v31, v32, v35, v36,
        v40, v41, v42, v43, v44, v45, v46, v47, v49, v50, v51, v61, v66, v67, v68, v69, v71;
    void *v2, *v13, *v28, *v52, *v53, *v54, *v56, *v58, *v62, *v63, *v64, *v70, *v72, *v73, *v74, *v75,
        *v76;
    uint32_t v3, v4, v5, v10, v11, v14, v15, v16, v21, v22, v29, v30, v34, v37, v38, v48;
    int32_t v33, v39;
    uint128_t v55, v57, v59, v60, v65;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = a1->f0x10_64;
    v2 = (void *)a1->f0x18_64;
    v3 = -((uint32_t)v1 << 6);
    for (;;) {
        if (v1 == 0) {
            v4 = 0;
            break;
        }
        v5 = v3 + 64;
        v6 = v1 - 1;
        if (*(uint64_u *)(v2 + (v1 << 3) - 8) != 0) {
            if ((uint32_t)v6 == -1) {
                v4 = 0;
                break;
            }
            v7 = *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v6 << 3));
            if (v7 == 0) {
                v8 = 0;
            } else {
                v9 = 0;
                v8 = 64;
                do {
                    v10 = v9 + v8;
                    v11 = v10 >> 1;
                    if (v7 >> ((uint8_t)(v10 >> 1) & 0x3f) == 0) {
                        v8 = v11;
                    } else {
                        v9 = v11;
                    }
                } while ((uint32_t)v8 - (uint32_t)v9 > 1);
            }
            v4 = (uint32_t)v8 - v5;
            break;
        }
        v1 = v6;
        v3 = v5;
    }
    v12 = a3->f0x10_64;
    v13 = (void *)a3->f0x18_64;
    v14 = -((uint32_t)v12 << 6);
    for (;;) {
        if (v12 == 0) {
            v15 = 0;
            break;
        }
        v16 = v14 + 64;
        v17 = v12 - 1;
        if (*(uint64_u *)(v13 + (v12 << 3) - 8) != 0) {
            if ((uint32_t)v17 == -1) {
                v15 = 0;
                break;
            }
            v18 = *(uint64_u *)(v13 + ((uint64_t)(uint32_t)v17 << 3));
            if (v18 == 0) {
                v19 = 0;
            } else {
                v20 = 0;
                v19 = 64;
                do {
                    v21 = v20 + v19;
                    v22 = v21 >> 1;
                    if (v18 >> ((uint8_t)(v21 >> 1) & 0x3f) == 0) {
                        v19 = v22;
                    } else {
                        v20 = v22;
                    }
                } while ((uint32_t)v19 - (uint32_t)v20 > 1);
            }
            v15 = (uint32_t)v19 - v16;
            break;
        }
        v12 = v17;
        v14 = v16;
    }
    v23 = ((uint64_t)(v15 + v4) + 63) >> 6;
    a2->f0x8_64 = 0x1fffffffffffffff;
    a2->f0x10_64 = v23;
    sub_1400c49b0(v23);
    if (v23 == 0) {
        a2->f0x18_64 = 0;
    } else {
        v24 = sub_140092130(v23 << 3) /* likely */;
        v25 = a2->f0x10_64;
        a2->f0x18_64 = v24;
        if (v25 != 0) {
            *(uint64_u *)v24 = 0;
            v26 = a2->f0x10_64;
            if (v26 != 1) {
                memset(v24 + 8, 0, (v26 << 3) - 8) /* likely */;
            }
        }
    }
    v27 = a3->f0x10_64;
    v28 = (void *)a3->f0x18_64;
    v29 = 1 - ((uint32_t)v27 << 6);
    for (;;) {
        if (v27 != 0) goto continue_14013a6a9;
        return a2;
    continue_14013a6a9:
        v30 = v29 + 64;
        v31 = v27 - 1;
        if (*(uint64_u *)(v28 + (v27 << 3) - 8) == 0) {
            v27 = v31;
            v29 = v30;
        } else {
            if ((uint32_t)v31 == -1) {
                return a2;
            }
            v32 = *(uint64_u *)(v28 + ((uint64_t)(uint32_t)v31 << 3));
            if (v32 == 0) {
                v33 = -v30;
                if (v33 < 0) {
                    return a2;
                }
                v34 = v33;
            } else {
                v35 = 0;
                v36 = 64;
                do {
                    v37 = v35 + v36;
                    v38 = v37 >> 1;
                    if (v32 >> ((uint8_t)(v37 >> 1) & 0x3f) == 0) {
                        v36 = v38;
                    } else {
                        v35 = v38;
                    }
                } while ((uint32_t)v36 - (uint32_t)v35 > 1);
                v39 = (uint32_t)v36 - v30;
                if (v39 <= -1) {
                    return a2;
                }
                v34 = v39;
            }
            v40 = v34;
            for (;;) {
                sub_14013a9e0(a2, 1);
                v41 = v40 >> 6;
                if (v41 >= a3->f0x10_64 || !((*(uint64_u *)(a3->f0x18_64 + (v41 << 3)) >> (v40 & 0x3f)) & 1)) goto continue_b68;
                v42 = a1->f0x10_64;
                if (v42 == 0) goto continue_b68;
                v43 = a1->f0x18_64;
                v44 = a2->f0x18_64;
                if (v42 < 4) {
                    v45 = 0;
                } else {
                    v46 = v42 << 3;
                    if (v44 >= v43 + v46 || v43 >= v44 + v46) {
                        v45 = v42 & 0xfffffffffffffffc;
                        v47 = (v45 - 4) >> 2;
                        v48 = (uint32_t)(v47 + 1) & 1;
                        if (v45 == 4) {
                            if (v48 == 0) goto L_b66;
                            v49 = 0;
                        } else {
                            v49 = 0;
                            v50 = (uint64_t)v48 - 1 - v47;
                            do {
                                v51 = v49 << 3;
                                v52 = (void *)(v43 + v51);
                                v53 = (void *)(v44 + v51);
                                v54 = v53 + 16;
                                v55 = *(uint128_u *)v54 ^ *(uint128_u *)(v52 + 16);
                                v56 = v53 + 32;
                                v57 = *(uint128_u *)v56;
                                v58 = v53 + 48;
                                v59 = *(uint128_u *)v58;
                                *(uint128_u *)v53 = *(uint128_u *)v53 ^ *(uint128_u *)v52;
                                *(uint128_u *)v54 = v55;
                                v60 = *(uint128_u *)(v52 + 48) ^ v59;
                                *(uint128_u *)v56 = *(uint128_u *)(v52 + 32) ^ v57;
                                *(uint128_u *)v58 = v60;
                                v49 = v49 + 8;
                                v50 = v50 + 2;
                            } while (v50 != 0);
                            if (v48 == 0) goto L_b66;
                        }
                        v61 = v49 << 3;
                        v62 = (void *)(v43 + v61);
                        v63 = (void *)(v44 + v61);
                        v64 = v63 + 16;
                        v65 = *(uint128_u *)v64 ^ *(uint128_u *)(v62 + 16);
                        *(uint128_u *)v63 = *(uint128_u *)v63 ^ *(uint128_u *)v62;
                        *(uint128_u *)v64 = v65;
                    L_b66:
                        if (v42 == v45) goto continue_b68;
                    } else {
                        v45 = 0;
                    }
                }
                v66 = v42 & 3;
                if (v66 == 0) {
                    v67 = v45;
                } else {
                    v67 = v45;
                    v68 = -v66;
                    do {
                        v69 = v67 << 3;
                        v70 = (void *)(v44 + v69);
                        *(uint64_u *)v70 = *(uint64_u *)v70 ^ *(uint64_u *)(v43 + v69);
                        v67 = v67 + 1;
                        v68 = v68 + 1;
                    } while (v68 != 0);
                }
                if (v42 - 1 - v45 < 3) goto continue_b68;
                do {
                    v71 = v67 << 3;
                    v72 = (void *)(v43 + v71);
                    v73 = (void *)(v44 + v71);
                    *(uint64_u *)v73 = *(uint64_u *)v73 ^ *(uint64_u *)v72;
                    v74 = v73 + 8;
                    *(uint64_u *)v74 = *(uint64_u *)v74 ^ *(uint64_u *)(v72 + 8);
                    v75 = v73 + 16;
                    *(uint64_u *)v75 = *(uint64_u *)v75 ^ *(uint64_u *)(v72 + 16);
                    v76 = v73 + 24;
                    *(uint64_u *)v76 = *(uint64_u *)v76 ^ *(uint64_u *)(v72 + 24);
                    v67 = v67 + 4;
                } while (v42 != v67);
            continue_b68:
                if ((int64_t)v40 <= 0) {
                    return a2;
                }
                v40 = v40 - 1;
            }
        }
    }
}
