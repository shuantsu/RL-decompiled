/* sub_141495e00 @ 0x141495e00
 * 837 bytes, 62 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141495e28 sub_1414502d0
 *   0x141495ed9 sub_141498210
 *   0x141495f59 sub_1414982f0
 *   0x141495f89 memmove (import)
 *   0x141496056 sub_1414546d0
 *   0x1414960ad sub_1414982f0
 *   0x1414960ca memmove (import)
 *   0x1414960d8 sub_1414546d0
 * structure: 32 ifs, 0 switches, 1 loops, 10 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141495e00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e120_1 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141495e00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141495e00_0) == 16, "");

// 0x141495e00 sub_141495e00 (837 bytes)
// likely: that there is no result (heuristic)
void sub_141495e00(struct s_141495e00_0 *a1, int64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v9, v11, v12, v13, v14, v15, v18, v19, v20, v21, v24, v25, v26, v31, v33;
    int64_t v5, v7, v8, v16, v17, v22, v27, v28, v30, v32, v34, v36, v37, v38;
    void *v6, *v23, *v29, *v35;
    bool v10;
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
    v3 = v2 * 24;
    v4 = a1->f0x0_64 + v3;
    v5 = *(uint64_u *)v4;
    if (a2 >= v5) {
        v6 = (void *)(v4 + 8);
        v7 = a2 + a3;
        if (v7 - 1 <= (int64_t)(v5 + (*(uint64_u *)v6 - 1))) {
            if (*(uint64_u *)v4 == (uint64_t)a2) {
                v8 = *(uint64_u *)v6;
                v9 = (int64_t)a3 > v8 ? (uint64_t)v8 : a3;
                *(uint64_u *)v4 = *(uint64_u *)v4 + v9;
                *(uint64_u *)v6 = v8 - v9;
                if (*(uint64_u *)(v3 + a1->f0x0_64 + 8) != 0) {
                    v10 = (int64_t)v2 < (int64_t)a1->f0x8_64;
                    goto L_b41;
                }
                sub_141498210(&local_28);
                goto L_b43;
            }
            if ((int64_t)(*(uint64_u *)v6 + *(uint64_u *)v4) <= v7) {
                v11 = *(uint64_u *)v6;
                if (a3 <= v11) {
                    *(uint64_u *)v6 = v11 - a3;
                    goto L_141495fcd;
                }
                *(uint64_u *)v6 = 0;
                goto L_141495fcd;
            }
            v12 = *(uint64_u *)v6;
            v13 = *(uint64_u *)v4;
            v14 = *(uint64_u *)(v4 + 16);
            v15 = v12 - a2 + v13;
            if (v15 <= v12) {
                *(uint64_u *)v6 = v12 - v15;
            } else {
                *(uint64_u *)v6 = 0;
            }
            v16 = a1->f0x8_64;
            v17 = *(uint64_u *)(v3 + a1->f0x0_64 + 8) + a3;
            v18 = v17 > (int64_t)v12 ? v12 : (uint64_t)v17;
            if ((int64_t)v2 < v16) {
                v2 = v2 + 1;
                local_20 = v2;
            }
            sub_1414982f0(a1, v16 + 1);
            v19 = a1->f0x8_64;
            if (v2 < v19 - 1) {
                v20 = a1->f0x0_64 + v2 * 24;
                memmove(v20 + 24, v20, (v19 - v2) * 24 - 24) /* likely */;
            }
            v21 = a1->f0x0_64 + v2 * 24;
            if (v21 != 0) {
                *(uint64_u *)v21 = v13 + v18;
                *(uint64_u *)(v21 + 8) = v12 - v18;
                *(uint64_u *)(v21 + 16) = v14;
            }
            v10 = (int64_t)v2 < (int64_t)a1->f0x8_64;
            goto L_b41;
        }
    }
    v22 = *(uint64_u *)v4;
    if (a2 >= v22) {
        v23 = (void *)(v4 + 8);
        v24 = *(uint64_u *)v23;
        if (a2 <= (int64_t)(v22 - 1 + v24)) {
            v25 = *(uint64_u *)v23;
            v26 = v24 - a2 + *(uint64_u *)v4;
            if (v26 <= v25) {
                *(uint64_u *)v23 = v25 - v26;
                goto L_141495fcd;
            }
            *(uint64_u *)v23 = 0;
            goto L_141495fcd;
        }
    }
    v27 = *(uint64_u *)v4;
    if (a2 < v27) {
        v10 = (int64_t)v2 < (int64_t)v1;
        goto L_b41;
    }
    if (a2 > (int64_t)(v27 - 1 + *(uint64_u *)(v4 + 8))) {
        if (a2 >= v27) {
            v10 = (int64_t)v2 < (int64_t)v1;
            goto L_b41;
        }
    }
    v10 = (int64_t)v2 < (int64_t)v1;
    goto L_b41;
L_141495fcd:
    v28 = a1->f0x8_64;
    if ((int64_t)v2 < v28) {
        v2 = v2 + 1;
        local_20 = v2;
        v10 = (int64_t)v2 < v28;
    L_b41:
        if (v10) {
            v2 = v2 + 1;
            local_20 = v2;
        }
    }
L_b43:
    if ((uint8_t)sub_1414546d0(&local_28) == 0) {
        do {
            v29 = (void *)(a1->f0x0_64 + v2 * 24);
            v30 = *(uint64_u *)v29;
            if (v30 < a2) break;
            if ((int64_t)(v30 + (*(uint64_u *)(v29 + 8) - 1)) > (int64_t)(a2 - 1 + a3)) break;
            if ((int64_t)v2 < 0) continue;
            v31 = a1->f0x8_64;
            if (v2 >= v31) continue;
            if (v31 != 1) {
                memmove(v29, v29 + 24, (v31 - v2) * 24 - 24) /* likely */;
                a1->f0x8_64 = a1->f0x8_64 - 1;
            } else {
                sub_1414982f0(a1, 0);
            }
        } while ((uint8_t)sub_1414546d0(&local_28) == 0);
    }
    if ((int64_t)v2 >= 0 && v2 < a1->f0x8_64) {
        v32 = a2 - 1 + a3;
        v33 = a1->f0x0_64 + v2 * 24;
        v34 = *(uint64_u *)v33;
        if (v32 >= v34) {
            v35 = (void *)(v33 + 8);
            v36 = *(uint64_u *)v35;
            if (v32 <= v34 - 1 + v36) {
                v37 = a2 - *(uint64_u *)v33 + a3;
                v38 = v37 > v36 ? v36 : v37;
                *(uint64_u *)v33 = *(uint64_u *)v33 + v38;
                *(uint64_u *)v35 = v36 - v38;
            }
        }
    }
    return;
}
