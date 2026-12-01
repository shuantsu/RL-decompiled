/* sub_141455890 @ 0x141455890
 * 1146 bytes, 79 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414558c4 sub_1414502d0
 *   0x141455962 sub_14144e660
 *   0x1414559e9 sub_141453420
 *   0x141455a08 sub_141453420
 *   0x141455a34 sub_1413b1650
 *   0x141455a46 (indirect)
 *   0x141455a7e sub_141453420
 *   0x141455ad5 sub_141453420
 *   0x141455b15 sub_141453420
 *   0x141455b29 sub_141453420
 *   0x141455b51 sub_1414546d0
 *   0x141455bab sub_141454b70
 *   0x141455bb5 sub_1414546d0
 *   0x141455c45 sub_141454b70
 *   0x141455c7b sub_141454b70
 *   0x141455ce2 sub_141454b70
 * tail calls:
 *   sub_141453420
 * structure: 42 ifs, 0 switches, 1 loops, 7 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141455890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e120_1 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141455890_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455890_0) == 16, "");

struct s_141455890_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455890_1) == 16, "");

struct s_14144e660_0; /* likely: accessed elsewhere (types.h) */

struct s_141455890_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455890_32) == 4, "");

// 0x141455890 sub_141455890 (1146 bytes)
// likely: that there is no result (heuristic)
void sub_141455890(struct s_141455890_0 *a1, struct s_141455890_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v11, v13, v14, v17, v19, v21, v22, v23, v26, v32, v33, v34, v37, v39,
        v41, v43, v44, v45, v52, v56, v57, v60;
    int64_t v2, v6, v9, v10, v18, v24, v25, v30, v35, v40, v42, v46, v47, v49, v50, v51;
    void *v8, *v12, *v15, *v16, *v20, *v29, *v31, *v38, *v48, *v53, *v54, *v55, *v58, *v59, *v61, *v62;
    struct s_141455890_32 *v27;
    uint32_t v28;
    int32_t v36;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        sub_141453420(a1, 0, a2); return;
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
                v12 = (void *)(a1->f0x0_64 + v4);
                if (*(uint64_u *)(v12 + 8) != 0) {
                    sub_141453420(a1, v3, a2);
                    v13 = v3;
                    goto L_b43;
                }
                sub_14144e660(v12, a2);
                v13 = v3;
                goto L_b43;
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
                sub_141453420(a1, v3, a2);
                v13 = v3;
                goto L_b43;
            }
            v15 = (void *)(v5 + 16);
            v16 = *(ptr_u *)v15;
            v17 = *(uint64_u *)v5;
            v18 = *(uint64_u *)v8;
            if (v16 != NULL) {
                *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
            }
            v19 = a1->f0x0_64 + v4;
            local_28 = *(uint64_u *)v15;
            v20 = (void *)(v19 + 8);
            v21 = *(uint64_u *)v20 - a2->f0x0_64 + *(uint64_u *)v19;
            v22 = *(uint64_u *)v20;
            if (v21 <= v22) {
                *(uint64_u *)v20 = v22 - v21;
            } else {
                *(uint64_u *)v20 = 0;
            }
            v23 = v3 + 1;
            v24 = *(uint64_u *)(v4 + a1->f0x0_64 + 8) + a2->f0x8_64;
            v25 = v24 > v18 ? v18 : v24;
            local_30 = v18 - v25;
            local_38 = v17 + v25;
            sub_141453420(a1, v23, a2);
            v13 = (int64_t)v3 < (int64_t)a1->f0x8_64 ? v23 : v3;
            v26 = v13 + 1;
            sub_141453420(a1, v26, &local_38);
            v3 = (int64_t)v13 < (int64_t)a1->f0x8_64 ? v26 : v13;
            v27 = (struct s_141455890_32 *)local_28;
            local_40 = v3;
            if (v27 == NULL) goto L_b45;
            v28 = v27->f0x0_32;
            v27->f0x0_32 = v28 - 1;
            if (v28 != 1) goto L_b45;
            sub_1413b1650(v27);
            v29 = *(ptr_u *)&g_14251f348;
            VCALL(v29, 12)(v29, v27) /* likely */;
            goto L_b45;
        }
    }
    v30 = *(uint64_u *)v5;
    if (v2 >= v30) {
        v31 = (void *)(v5 + 8);
        v32 = *(uint64_u *)v31;
        if (v2 <= (int64_t)(v30 - 1 + v32)) {
            v33 = *(uint64_u *)v31;
            v34 = v32 - v2 + *(uint64_u *)v5;
            if (v34 <= v33) {
                *(uint64_u *)v31 = v33 - v34;
            } else {
                *(uint64_u *)v31 = 0;
            }
            if ((int64_t)v3 < (int64_t)a1->f0x8_64) {
                v3 = v3 + 1;
                local_40 = v3;
            }
            sub_141453420(a1, v3, a2);
            v13 = v3;
            goto L_b43;
        }
    }
    v35 = *(uint64_u *)v5;
    if (v2 < v35) {
        v36 = (uint32_t)v35 - (uint32_t)v2;
    } else {
        v37 = v35 - 1;
        v38 = (void *)(v5 + 8);
        if (v2 <= (int64_t)(v37 + *(uint64_u *)v38)) {
            v36 = 0;
        } else if (v2 >= v35) {
            v36 = (uint32_t)v37 + (*(uint32_u *)v38 - (uint32_t)v2);
        } else {
            v36 = (uint32_t)v35 - (uint32_t)v2;
        }
    }
    if (v36 < 1) {
        v39 = v3 + 1;
        sub_141453420(a1, v39, a2);
        v3 = (int64_t)v3 < (int64_t)a1->f0x8_64 ? v39 : v3;
        local_40 = v3;
        v13 = v3;
    } else {
        sub_141453420(a1, v3, a2);
        v13 = v3;
    }
L_b43:
    if ((int64_t)v3 < (int64_t)a1->f0x8_64) {
        v3 = v3 + 1;
        local_40 = v3;
    }
L_b45:
    if ((uint8_t)sub_1414546d0(&local_48) == 0) {
        do {
            v40 = a2->f0x0_64;
            v41 = a1->f0x0_64 + v3 * 24;
            v42 = *(uint64_u *)v41;
            if (v42 < v40) break;
            if ((int64_t)(v42 - 1 + *(uint64_u *)(v41 + 8)) > (int64_t)(v40 + (a2->f0x8_64 - 1))) break;
            if ((int64_t)v3 >= 0 && v3 < a1->f0x8_64) {
                sub_141454b70(a1, v3);
            }
        } while ((uint8_t)sub_1414546d0(&local_48) == 0);
    }
    if ((int64_t)v3 >= 0 && v3 < a1->f0x8_64) {
        v43 = a2->f0x0_64;
        v44 = a2->f0x8_64;
        v45 = a1->f0x0_64 + v3 * 24;
        v46 = v43 - 1 + v44;
        v47 = *(uint64_u *)v45;
        if (v46 >= v47) {
            v48 = (void *)(v45 + 8);
            v49 = *(uint64_u *)v48;
            if (v46 <= v47 - 1 + v49) {
                v50 = v44 - *(uint64_u *)v45 + v43;
                v51 = v50 > v49 ? v49 : v50;
                *(uint64_u *)v45 = *(uint64_u *)v45 + v51;
                *(uint64_u *)v48 = v49 - v51;
            }
        }
    }
    if ((int64_t)v13 >= 0) {
        v52 = v13 - 1;
        if ((int64_t)v52 >= 0 && v52 < a1->f0x8_64) {
            v53 = (void *)a1->f0x0_64;
            v54 = v53 + v52 * 24;
            v55 = v54 + 8;
            if (*(uint64_u *)v55 != 0) {
                if (*(uint64_u *)v55 + *(uint64_u *)v54 == a2->f0x0_64 && *(uint64_u *)(v54 + 16) == *(uint64_u *)(v53 + v13 * 24 + 16)) {
                    *(uint64_u *)v55 = *(uint64_u *)v55 + a2->f0x8_64;
                    if (v13 < a1->f0x8_64) {
                        sub_141454b70(a1, v13);
                    }
                    v13 = v52;
                }
            } else {
                sub_141454b70(a1, v52);
                v13 = v52;
            }
        }
    }
    v56 = a1->f0x8_64;
    if ((int64_t)v13 >= (int64_t)v56) {
        v57 = v13;
    } else {
        v57 = v13 + 1;
    }
    if ((int64_t)v57 < 0 || v57 >= v56) {
        return;
    }
    v58 = (void *)a1->f0x0_64;
    v59 = v58 + v57 * 24;
    v60 = *(uint64_u *)(v59 + 8);
    if (v60 != 0) {
        v61 = v58 + v13 * 24;
        v62 = v61 + 8;
        if (*(uint64_u *)v62 + *(uint64_u *)v61 != *(uint64_u *)v59) {
            return;
        }
        if (*(uint64_u *)(v61 + 16) != *(uint64_u *)(v59 + 16)) {
            return;
        }
        *(uint64_u *)v62 = *(uint64_u *)v62 + v60;
        if (v57 >= a1->f0x8_64) {
            return;
        }
    }
    sub_141454b70(a1, v57);
    return;
}
