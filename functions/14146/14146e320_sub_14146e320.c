/* sub_14146e320 @ 0x14146e320
 * 1249 bytes, 90 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146e34c sub_1414697c0
 *   0x14146e3ea sub_141467e80
 *   0x14146e47e sub_14146b590
 *   0x14146e49b sub_14146d440
 *   0x14146e4c6 memmove (import)
 *   0x14146e51e sub_14135f720
 *   0x14146e558 sub_14146b590
 *   0x14146e5af sub_14146b590
 *   0x14146e5ef sub_14146b590
 *   0x14146e603 sub_14146b590
 *   0x14146e62b sub_1414546d0
 *   0x14146e67b sub_14146d160
 *   0x14146e685 sub_1414546d0
 *   0x14146e715 sub_14146d160
 *   0x14146e760 sub_14146d160
 *   0x14146e7dc sub_14146d160
 * tail calls:
 *   sub_14146b590
 * structure: 47 ifs, 0 switches, 1 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146e320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414696f0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14146e320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e320_0) == 16, "");

struct s_14146e320_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e320_1) == 16, "");

struct s_141467e80_0; /* likely: accessed elsewhere (types.h) */

struct s_14146e320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e320_32) == 12, "");

struct s_14146e320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146e320_33) == 12, "");

// 0x14146e320 sub_14146e320 (1249 bytes)
// likely: that there is no result (heuristic)
void sub_14146e320(struct s_14146e320_0 *a1, struct s_14146e320_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v11, v13, v14, v18, v20, v22, v23, v24, v28, v29, v30, v31, v35, v36,
        v37, v40, v42, v44, v46, v47, v48, v55, v57, v60, v61, v63, v64, v65;
    int64_t v2, v6, v9, v10, v17, v25, v26, v27, v33, v38, v43, v45, v49, v50, v52, v53, v54;
    void *v8, *v12, *v15, *v21, *v34, *v41, *v51, *v56, *v58, *v59, *v62, *v66;
    struct s_14146e320_32 *v16;
    struct s_14146e320_33 *v19;
    uint32_t v32;
    int32_t v39;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        sub_14146b590(a1, 0, a2); return;
    }
    v2 = a2->f0x0_64;
    v3 = sub_1414697c0(a1, v2);
    local_48 = (uint64_t)a1;
    if ((int64_t)v3 > -1) {
        if (v3 < v1) {
            local_40 = v3;
        } else {
            v3 = v1 - 1;
            local_40 = v3;
        }
    } else {
        local_40 = 0;
        v3 = 0;
    }
    v4 = v3 << 5;
    v5 = a1->f0x0_64 + v4;
    v6 = *(uint64_u *)v5;
    if (v2 >= v6) {
        v7 = a2->f0x8_64;
        v8 = (void *)(v5 + 8);
        v9 = v7 + v2;
        if (v9 - 1 <= (int64_t)(v6 + (*(uint64_u *)v8 - 1))) {
            v10 = *(uint64_u *)v8;
            if (*(uint64_u *)v5 == (uint64_t)v2) {
                v11 = (int64_t)v7 > v10 ? (uint64_t)v10 : v7;
                *(uint64_u *)v5 = *(uint64_u *)v5 + v11;
                *(uint64_u *)v8 = v10 - v11;
                v12 = (void *)(a1->f0x0_64 + v4);
                if (*(uint64_u *)(v12 + 8) != 0) {
                    sub_14146b590(a1, v3, a2);
                    v13 = v3;
                    goto L_b48;
                }
                sub_141467e80(v12, a2);
                v13 = v3;
                goto L_b48;
            }
            if ((int64_t)(v10 + *(uint64_u *)v5) <= v9) {
                v14 = *(uint64_u *)v8;
                if (v7 <= v14) {
                    *(uint64_u *)v8 = v14 - v7;
                } else {
                    *(uint64_u *)v8 = 0;
                }
                if ((int64_t)v3 < (int64_t)a1->f0x8_64) {
                    v3 = v3 + 1;
                    local_40 = v3;
                }
                sub_14146b590(a1, v3, a2);
                v13 = v3;
                goto L_b48;
            }
            v15 = (void *)(v5 + 16);
            v16 = *(ptr_u *)v15;
            v17 = *(uint64_u *)v8;
            v18 = *(uint64_u *)v5;
            if (v16 != NULL) {
                v16->f0x8_32 = v16->f0x8_32 + 1;
            }
            v19 = *(ptr_u *)v15;
            v20 = a1->f0x0_64 + v4;
            shadow_0 = *(uint32_u *)(v5 + 24);
            shadow_2 = *(uint32_u *)(v5 + 28);
            v21 = (void *)(v20 + 8);
            v22 = *(uint64_u *)v21 - a2->f0x0_64 + *(uint64_u *)v20;
            v23 = *(uint64_u *)v21;
            if (v22 <= v23) {
                *(uint64_u *)v21 = v23 - v22;
            } else {
                *(uint64_u *)v21 = 0;
            }
            v24 = v3 + 1;
            v25 = *(uint64_u *)(v4 + a1->f0x0_64 + 8) + a2->f0x8_64;
            v26 = v25 > v17 ? v17 : v25;
            sub_14146b590(a1, v24, a2);
            v27 = a1->f0x8_64;
            v13 = (int64_t)v3 < v27 ? v24 : v3;
            v28 = v13 + 1;
            sub_14146d440(a1, v27 + 1);
            v29 = a1->f0x8_64;
            if (v28 < v29 - 1) {
                v30 = (v28 << 5) + a1->f0x0_64;
                memmove(v30 + 32, v30, ((v29 - v28) << 5) - 32) /* likely */;
            }
            v31 = (v28 << 5) + a1->f0x0_64;
            if (v31 != 0) {
                *(uint64_u *)v31 = v18 + v26;
                *(uint64_u *)(v31 + 8) = v17 - v26;
                if (v19 != NULL) {
                    v19->f0x8_32 = v19->f0x8_32 + 1;
                }
                v32 = shadow_0;
                *(ptr_u *)(v31 + 16) = v19;
                *(uint32_u *)(v31 + 24) = v32;
                *(uint32_u *)(v31 + 28) = shadow_2;
            }
            v3 = (int64_t)v13 < (int64_t)a1->f0x8_64 ? v28 : v13;
            local_40 = v3;
            if (v19 == NULL) goto L_b50;
            sub_14135f720(v19);
            goto L_b50;
        }
    }
    v33 = *(uint64_u *)v5;
    if (v2 >= v33) {
        v34 = (void *)(v5 + 8);
        v35 = *(uint64_u *)v34;
        if (v2 <= (int64_t)(v33 - 1 + v35)) {
            v36 = *(uint64_u *)v34;
            v37 = v35 - v2 + *(uint64_u *)v5;
            if (v37 <= v36) {
                *(uint64_u *)v34 = v36 - v37;
            } else {
                *(uint64_u *)v34 = 0;
            }
            if ((int64_t)v3 < (int64_t)a1->f0x8_64) {
                v3 = v3 + 1;
                local_40 = v3;
            }
            sub_14146b590(a1, v3, a2);
            v13 = v3;
            goto L_b48;
        }
    }
    v38 = *(uint64_u *)v5;
    if (v2 < v38) {
        v39 = (uint32_t)v38 - (uint32_t)v2;
    } else {
        v40 = v38 - 1;
        v41 = (void *)(v5 + 8);
        if (v2 <= (int64_t)(v40 + *(uint64_u *)v41)) {
            v39 = 0;
        } else if (v2 >= v38) {
            v39 = (uint32_t)v40 + (*(uint32_u *)v41 - (uint32_t)v2);
        } else {
            v39 = (uint32_t)v38 - (uint32_t)v2;
        }
    }
    if (v39 < 1) {
        v42 = v3 + 1;
        sub_14146b590(a1, v42, a2);
        v3 = (int64_t)v3 < (int64_t)a1->f0x8_64 ? v42 : v3;
        local_40 = v3;
        v13 = v3;
    } else {
        sub_14146b590(a1, v3, a2);
        v13 = v3;
    }
L_b48:
    if ((int64_t)v3 < (int64_t)a1->f0x8_64) {
        v3 = v3 + 1;
        local_40 = v3;
    }
L_b50:
    if ((uint8_t)sub_1414546d0(&local_48) == 0) {
        do {
            v43 = a2->f0x0_64;
            v44 = a1->f0x0_64 + (v3 << 5);
            v45 = *(uint64_u *)v44;
            if (v45 < v43) break;
            if ((int64_t)(v45 - 1 + *(uint64_u *)(v44 + 8)) > (int64_t)(v43 + (a2->f0x8_64 - 1))) break;
            if ((int64_t)v3 >= 0 && v3 < a1->f0x8_64) {
                sub_14146d160(a1, v3);
            }
        } while ((uint8_t)sub_1414546d0(&local_48) == 0);
    }
    if ((int64_t)v3 >= 0 && v3 < a1->f0x8_64) {
        v46 = a2->f0x0_64;
        v47 = a2->f0x8_64;
        v48 = a1->f0x0_64 + (v3 << 5);
        v49 = v46 - 1 + v47;
        v50 = *(uint64_u *)v48;
        if (v49 >= v50) {
            v51 = (void *)(v48 + 8);
            v52 = *(uint64_u *)v51;
            if (v49 <= v50 - 1 + v52) {
                v53 = v47 - *(uint64_u *)v48 + v46;
                v54 = v53 > v52 ? v52 : v53;
                *(uint64_u *)v48 = *(uint64_u *)v48 + v54;
                *(uint64_u *)v51 = v52 - v54;
            }
        }
    }
    if ((int64_t)v13 >= 0) {
        v55 = v13 - 1;
        if ((int64_t)v55 >= 0 && v55 < a1->f0x8_64) {
            v56 = (void *)a1->f0x0_64;
            v57 = (v55 << 5) + (uint64_t)v56;
            v58 = (void *)(v57 + 8);
            if (*(uint64_u *)v58 != 0) {
                if (*(uint64_u *)v58 + *(uint64_u *)v57 == a2->f0x0_64) {
                    v59 = v56 + (v13 << 5);
                    if (*(uint64_u *)(v57 + 16) == *(uint64_u *)(v59 + 16) && *(uint32_u *)(v57 + 24) == *(uint32_u *)(v59 + 24) && *(uint32_u *)(v57 + 28) == *(uint32_u *)(v59 + 28)) {
                        *(uint64_u *)v58 = *(uint64_u *)v58 + a2->f0x8_64;
                        if (v13 < a1->f0x8_64) {
                            sub_14146d160(a1, v13);
                        }
                        v13 = v55;
                    }
                }
            } else {
                sub_14146d160(a1, v55);
                v13 = v55;
            }
        }
    }
    v60 = a1->f0x8_64;
    if ((int64_t)v13 >= (int64_t)v60) {
        v61 = v13;
    } else {
        v61 = v13 + 1;
    }
    if ((int64_t)v61 < 0 || v61 >= v60) {
        return;
    }
    v62 = (void *)a1->f0x0_64;
    v63 = (v61 << 5) + (uint64_t)v62;
    v64 = *(uint64_u *)(v63 + 8);
    if (v64 == 0) {
        sub_14146d160(a1, v61);
        return;
    }
    v65 = (v13 << 5) + (uint64_t)v62;
    v66 = (void *)(v65 + 8);
    if (*(uint64_u *)v66 + *(uint64_u *)v65 != *(uint64_u *)v63) {
        return;
    }
    if (*(uint64_u *)(v65 + 16) != *(uint64_u *)(v63 + 16)) {
        return;
    }
    if (*(uint32_u *)(v65 + 24) != *(uint32_u *)(v63 + 24)) {
        return;
    }
    if (*(uint32_u *)(v65 + 28) != *(uint32_u *)(v63 + 28)) {
        return;
    }
    *(uint64_u *)v66 = *(uint64_u *)v66 + v64;
    if (v61 >= a1->f0x8_64) {
        return;
    }
    sub_14146d160(a1, v61);
    return;
}
