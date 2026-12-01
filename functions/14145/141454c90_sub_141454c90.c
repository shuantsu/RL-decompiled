/* sub_141454c90 @ 0x141454c90
 * 799 bytes, 73 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141454cbd sub_1414502d0
 *   0x141454d75 sub_141454b70
 *   0x141454e5d sub_1414546d0
 *   0x141454ea6 sub_141454b70
 *   0x141454eb0 sub_1414546d0
 *   0x141454f6e sub_141454b70
 * structure: 40 ifs, 0 switches, 2 loops, 13 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141454c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e120_1 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141454c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454c90_0) == 16, "");

// 0x141454c90 sub_141454c90 (799 bytes)
// likely: that there is no result (heuristic)
void sub_141454c90(struct s_141454c90_0 *a1, int64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v7, v10, v11, v13, v15, v16, v17, v19, v22, v28, v29, v35;
    int64_t v4, v8, v9, v14, v20, v21, v23, v25, v26, v27, v34;
    bool v5, v18;
    void *v6, *v24, *v30, *v31, *v32, *v33;
    int32_t v12;
    uint64_t local_28;
    uint64_t local_20;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1414502d0(a1, a2);
    local_28 = (uint64_t)a1;
    if ((int64_t)v2 > -1) {
        if (v2 < v1) {
            local_20 = v2;
        } else {
            v2 = v1 - 1;
            local_20 = v2;
        }
    } else {
        local_20 = 0;
        v2 = 0;
    }
    if (a3 == -1) {
        a3 = 9223372036854775807 - a2;
    }
    v3 = a1->f0x0_64 + v2 * 24;
    v4 = *(uint64_u *)v3;
    v5 = a2 < v4;
    if (!v5) {
        v6 = (void *)(v3 + 8);
        v7 = *(uint64_u *)v6;
        v8 = a2 + a3;
        v9 = v7 + v4;
        if (v8 - 1 > v9 - 1) {
            if (v5) goto L_b38;
            v10 = *(uint64_u *)v6;
            v11 = v4 - 1;
            if (a2 > (int64_t)(v11 + v10)) {
                if (v5) goto L_b38;
                if (a2 <= (int64_t)(v11 + *(uint64_u *)v6)) goto L_b41;
                if (a2 < v4) goto L_b38;
                v12 = (uint32_t)v11 + (*(uint32_u *)v6 - (uint32_t)a2);
                goto L_b40;
            }
            v13 = v10 - a2 + v4;
            if (v13 <= v10) {
                *(uint64_u *)v6 = v10 - v13;
            } else {
                *(uint64_u *)v6 = 0;
            }
            if (*(uint64_u *)v6 != 0) goto L_b20;
        } else if (v4 != a2) {
            if (v9 <= v8) {
                if (a3 <= v7) {
                    *(uint64_u *)v6 = v7 - a3;
                } else {
                    *(uint64_u *)v6 = 0;
                }
                v14 = a1->f0x8_64;
                if ((int64_t)v2 < v14) {
                    v2 = v2 + 1;
                    local_20 = v2;
                }
                if ((int64_t)v2 >= v14) {
                    v15 = v2;
                    goto L_b45;
                }
                v16 = v2 + 1;
                local_20 = v16;
                v15 = v2;
                v2 = v16;
                goto L_b45;
            }
            if (a3 <= v7) {
                *(uint64_u *)v6 = v7 - a3;
            } else {
                *(uint64_u *)v6 = 0;
            }
            if (*(uint64_u *)v6 != 0) goto L_b20;
        } else {
            v17 = (int64_t)a3 > (int64_t)v7 ? v7 : a3;
            *(uint64_u *)v6 = v7 - v17;
            *(uint64_u *)v3 = v4 + v17;
            if (v7 != v17) goto L_b44;
        }
        if ((int64_t)v2 < 0 || v2 >= a1->f0x8_64) goto L_b44;
        sub_141454b70(a1, v2);
        goto L_b44;
    L_b20:
        v18 = (int64_t)v2 < (int64_t)a1->f0x8_64;
        goto L_b42;
    }
L_b38:
    v12 = (uint32_t)v4 - (uint32_t)a2;
L_b40:
    if (v12 <= 0) {
    L_b41:
        v18 = (int64_t)v2 < (int64_t)v1;
    L_b42:
        if (v18) {
            v2 = v2 + 1;
            local_20 = v2;
        }
    }
L_b44:
    v15 = v2;
L_b45:
    if ((uint8_t)sub_1414546d0(&local_28) == 0) {
        do {
            v19 = v2 * 24 + a1->f0x0_64;
            v20 = *(uint64_u *)v19;
            if (v20 < a2) break;
            if ((int64_t)(v20 + (*(uint64_u *)(v19 + 8) - 1)) > (int64_t)(a2 - 1 + a3)) break;
            if ((int64_t)v2 >= 0 && v2 < a1->f0x8_64) {
                sub_141454b70(a1, v2);
            }
        } while ((uint8_t)sub_1414546d0(&local_28) == 0);
    }
    if ((int64_t)v2 >= 0 && v2 < a1->f0x8_64) {
        v21 = a2 - 1 + a3;
        v22 = a1->f0x0_64 + v2 * 24;
        v23 = *(uint64_u *)v22;
        if (v21 >= v23) {
            v24 = (void *)(v22 + 8);
            v25 = *(uint64_u *)v24;
            if (v21 <= v23 - 1 + v25) {
                v26 = a2 - *(uint64_u *)v22 + a3;
                v27 = v26 > v25 ? v25 : v26;
                *(uint64_u *)v22 = *(uint64_u *)v22 + v27;
                *(uint64_u *)v24 = v25 - v27;
            }
        }
    }
    if ((int64_t)v15 >= 0) {
        v28 = v15 - 1;
        if ((int64_t)v28 >= 0) {
            v29 = a1->f0x8_64;
            if (v28 < v29 && v15 < v29) {
                v30 = (void *)a1->f0x0_64;
                v31 = v30 + v28 * 24;
                v32 = v30 + v15 * 24;
                v33 = v31 + 8;
                if (*(uint64_u *)v33 + *(uint64_u *)v31 == *(uint64_u *)v32 - a3) {
                    if (*(uint64_u *)(v31 + 16) == *(uint64_u *)(v32 + 16)) {
                        *(uint64_u *)v33 = *(uint64_u *)v33 + *(uint64_u *)(v32 + 8);
                        if (v15 < a1->f0x8_64) {
                            sub_141454b70(a1, v15);
                        }
                    }
                }
            }
        }
    }
    v34 = v15 * 24;
    while (v34 >= 0 && v15 < a1->f0x8_64) {
        v35 = v34 + a1->f0x0_64;
        *(uint64_u *)v35 = *(uint64_u *)v35 - a3;
        if ((int64_t)v15 < (int64_t)a1->f0x8_64) {
            v34 = v34 + 24;
            v15 = v15 + 1;
        }
    }
    return;
}
