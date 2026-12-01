/* sub_1414987f0 @ 0x1414987f0
 * 1311 bytes, 82 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141498824 sub_1414502d0
 *   0x141498940 sub_1414969f0
 *   0x141498969 sub_1414982f0
 *   0x141498999 memmove (import)
 *   0x141498a17 sub_1414969f0
 *   0x141498a8f sub_1414969f0
 *   0x141498aa3 sub_1414969f0
 *   0x141498ad0 sub_1414546d0
 *   0x141498b2d sub_1414982f0
 *   0x141498b4a memmove (import)
 *   0x141498b57 sub_1414546d0
 *   0x141498bf2 sub_1414982f0
 *   0x141498c0f memmove (import)
 *   0x141498c41 sub_141498210
 *   0x141498c94 sub_1414982f0
 *   0x141498cc2 memmove (import)
 *   0x141498cf4 sub_141498210
 * tail calls:
 *   sub_1414969f0
 * structure: 44 ifs, 0 switches, 1 loops, 11 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414987f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e120_1 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1414987f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414987f0_0) == 16, "");

struct s_1414987f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414987f0_1) == 24, "");

// 0x1414987f0 sub_1414987f0 (1311 bytes)
// likely: that there is no result (heuristic)
void sub_1414987f0(struct s_1414987f0_0 *a1, struct s_1414987f0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v28, v29,
        v30, v33, v35, v39, v40, v41, v42, v49, v50, v54, v55, v58;
    int64_t v2, v6, v9, v10, v18, v20, v25, v26, v31, v36, v38, v43, v44, v46, v47, v48;
    void *v8, *v27, *v34, *v37, *v45, *v51, *v52, *v53, *v56, *v57, *v59, *v60;
    int32_t v32;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        sub_1414969f0(a1, 0, a2); return;
    }
    v2 = a2->f0x0_64;
    v3 = sub_1414502d0(a1, v2);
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
    v4 = v3 * 24;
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
                v12 = v4 + a1->f0x0_64;
                if (*(uint64_u *)(v12 + 8) != 0) {
                    sub_1414969f0(a1, v3, a2);
                    goto L_b40;
                }
                *(uint128_u *)v12 = *(uint128_u *)a2;
                *(uint64_u *)(v12 + 16) = a2->f0x10_64;
                goto L_b40;
            }
            if ((int64_t)(v10 + *(uint64_u *)v5) <= v9) {
                v13 = *(uint64_u *)v8;
                if (v7 <= v13) {
                    *(uint64_u *)v8 = v13 - v7;
                    goto L_b24;
                }
                *(uint64_u *)v8 = 0;
                goto L_b24;
            }
            shadow_0 = *(uint64_u *)(v5 + 16);
            v14 = *(uint64_u *)v8;
            v15 = *(uint64_u *)v5;
            v16 = v14 - v2 + v15;
            if (v16 <= v14) {
                *(uint64_u *)v8 = v14 - v16;
            } else {
                *(uint64_u *)v8 = 0;
            }
            v17 = v3 + 1;
            v18 = *(uint64_u *)(v4 + a1->f0x0_64 + 8) + a2->f0x8_64;
            v19 = v18 > (int64_t)v14 ? v14 : (uint64_t)v18;
            sub_1414969f0(a1, v17, a2);
            v20 = a1->f0x8_64;
            local_38 = (uint64_t)a1;
            v3 = (int64_t)v3 < v20 ? v17 : v3;
            local_40 = v3;
            local_30 = v3;
            v21 = v3 + 1;
            sub_1414982f0(a1, v20 + 1);
            v22 = a1->f0x8_64;
            if (v21 < v22 - 1) {
                v23 = a1->f0x0_64 + v21 * 24;
                memmove(v23 + 24, v23, (v22 - v21) * 24 - 24) /* likely */;
            }
            v24 = a1->f0x0_64 + v21 * 24;
            if (v24 != 0) {
                *(uint64_u *)(v24 + 16) = shadow_0;
                *(uint64_u *)v24 = v15 + v19;
                *(uint64_u *)(v24 + 8) = v14 - v19;
            }
            if ((int64_t)v3 >= (int64_t)a1->f0x8_64) {
                v25 = v3;
                goto L_b43;
            }
            local_40 = v21;
            v25 = v3;
            v3 = v21;
            goto L_b43;
        }
    }
    v26 = *(uint64_u *)v5;
    if (v2 >= v26) {
        v27 = (void *)(v5 + 8);
        v28 = *(uint64_u *)v27;
        if (v2 <= (int64_t)(v26 - 1 + v28)) {
            v29 = *(uint64_u *)v27;
            v30 = v28 - v2 + *(uint64_u *)v5;
            if (v30 <= v29) {
                *(uint64_u *)v27 = v29 - v30;
                goto L_b24;
            }
            *(uint64_u *)v27 = 0;
            goto L_b24;
        }
    }
    v31 = *(uint64_u *)v5;
    if (v2 < v31) {
        v32 = (uint32_t)v31 - (uint32_t)v2;
    } else {
        v33 = v31 - 1;
        v34 = (void *)(v5 + 8);
        if (v2 <= (int64_t)(v33 + *(uint64_u *)v34)) {
            v32 = 0;
        } else if (v2 >= v31) {
            v32 = (uint32_t)v33 + (*(uint32_u *)v34 - (uint32_t)v2);
        } else {
            v32 = (uint32_t)v31 - (uint32_t)v2;
        }
    }
    if (v32 < 1) {
        v35 = v3 + 1;
        sub_1414969f0(a1, v35, a2);
        v3 = (int64_t)v3 < (int64_t)a1->f0x8_64 ? v35 : v3;
        local_40 = v3;
        goto L_b40;
    }
    sub_1414969f0(a1, v3, a2);
    goto L_b40;
L_b24:
    if ((int64_t)v3 < (int64_t)a1->f0x8_64) {
        v3 = v3 + 1;
        local_40 = v3;
    }
    local_38 = (uint64_t)a1;
    local_30 = v3;
    sub_1414969f0(a1, v3, a2);
    v25 = v3;
    goto L_b41;
L_b40:
    local_38 = (uint64_t)a1;
    local_30 = v3;
    v25 = v3;
L_b41:
    if ((int64_t)v3 < (int64_t)a1->f0x8_64) {
        v3 = v3 + 1;
        local_40 = v3;
    }
L_b43:
    if ((uint8_t)sub_1414546d0(&local_48) == 0) {
        do {
            v36 = a2->f0x0_64;
            v37 = (void *)(a1->f0x0_64 + v3 * 24);
            v38 = *(uint64_u *)v37;
            if (v38 < v36 || (int64_t)(v38 - 1 + *(uint64_u *)(v37 + 8)) > (int64_t)(v36 - 1 + a2->f0x8_64)) break;
            if ((int64_t)v3 < 0) continue;
            v39 = a1->f0x8_64;
            if (v3 >= v39) continue;
            if (v39 != 1) {
                memmove(v37, v37 + 24, (v39 - v3) * 24 - 24) /* likely */;
                a1->f0x8_64 = a1->f0x8_64 - 1;
            } else {
                sub_1414982f0(a1, 0);
            }
        } while ((uint8_t)sub_1414546d0(&local_48) == 0);
    }
    if ((int64_t)v3 >= 0 && v3 < a1->f0x8_64) {
        v40 = a2->f0x0_64;
        v41 = a2->f0x8_64;
        v42 = a1->f0x0_64 + v3 * 24;
        v43 = v40 - 1 + v41;
        v44 = *(uint64_u *)v42;
        if (v43 >= v44) {
            v45 = (void *)(v42 + 8);
            v46 = *(uint64_u *)v45;
            if (v43 <= v44 - 1 + v46) {
                v47 = v41 - *(uint64_u *)v42 + v40;
                v48 = v47 > v46 ? v46 : v47;
                *(uint64_u *)v42 = *(uint64_u *)v42 + v48;
                *(uint64_u *)v45 = v46 - v48;
            }
        }
    }
    if (v25 >= 0) {
        v49 = v25 - 1;
        if ((int64_t)v49 >= 0) {
            v50 = a1->f0x8_64;
            if (v49 < v50) {
                v51 = (void *)a1->f0x0_64;
                v52 = v51 + v49 * 24;
                v53 = v52 + 8;
                if (*(uint64_u *)v53 != 0) {
                    if (*(uint64_u *)v53 + *(uint64_u *)v52 == a2->f0x0_64) {
                        if (*(uint64_u *)(v52 + 16) == *(uint64_u *)(v51 + v25 * 24 + 16)) {
                            *(uint64_u *)v53 = *(uint64_u *)v53 + a2->f0x8_64;
                            sub_141498210(&local_38);
                            v25 = v49;
                        }
                    }
                } else if (v50 != 1) {
                    memmove(v52, v52 + 24, (v50 - v49) * 24 - 24) /* likely */;
                    a1->f0x8_64 = a1->f0x8_64 - 1;
                    v25 = v49;
                } else {
                    sub_1414982f0(a1, 0);
                    v25 = v49;
                }
            }
        }
    }
    v54 = a1->f0x8_64;
    local_38 = (uint64_t)a1;
    local_30 = v25;
    if (v25 >= (int64_t)v54) {
        v55 = v25;
    } else {
        v55 = v25 + 1;
        local_30 = v55;
    }
    if ((int64_t)v55 < 0 || v55 >= v54) {
        return;
    }
    v56 = (void *)a1->f0x0_64;
    v57 = v56 + v55 * 24;
    v58 = *(uint64_u *)(v57 + 8);
    if (v58 != 0) {
        v59 = v56 + v25 * 24;
        v60 = v59 + 8;
        if (*(uint64_u *)v60 + *(uint64_u *)v59 == *(uint64_u *)v57) {
            if (*(uint64_u *)(v59 + 16) == *(uint64_u *)(v57 + 16)) {
                *(uint64_u *)v60 = *(uint64_u *)v60 + v58;
                sub_141498210(&local_38);
            }
        }
    } else if (v54 != 1) {
        memmove(v57, v57 + 24, (v54 - v55) * 24 - 24) /* likely */;
        a1->f0x8_64 = a1->f0x8_64 - 1;
    } else {
        sub_1414982f0(a1, 0);
    }
    return;
}
