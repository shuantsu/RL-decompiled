/* sub_14148e920 @ 0x14148e920
 * 382 bytes, 35 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * interface:
 *   signature: i64@rax sub_14148e920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368590_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14148e920_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148e920_0) == 16, "");

// 0x14148e920 sub_14148e920 (382 bytes)
// likely: the result (heuristic)
void *sub_14148e920(struct s_14148e920_0 *a1, void *a2, uint64_t a3, void *a4)
{
    int64_t v1, v4;
    uint64_t v2, v5, v6, v10, v11, v14, v15, v16, v21, v22, v25;
    void *v3, *v9, *v17, *v20;
    uint8_t v7, v18;
    uint32_t v8, v19;
    uint16_t v12, v13, v23, v24;

    v1 = a1->f0x8_64;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x0_64;
        v2 = 0;
        do {
            v4 = v1 >> 1;
            v5 = v4 + v2;
            v6 = v5 * 56 + (uint64_t)v3;
            v7 = *(uint8_t *)(v6 + 48);
            if (a3 == 0) {
                v8 = -(uint32_t)v7;
            } else {
                v9 = (void *)v6;
                v10 = a3;
                v11 = v7;
                for (;;) {
                    v12 = *(uint16_u *)(a2 - v6 + (uint64_t)v9);
                    v13 = *(uint16_u *)v9;
                    if (v10 == 1 || v12 == 0) break;
                    if (v12 != v13) {
                        v8 = v12 - (uint32_t)v13;
                        goto L_b13;
                    }
                    v14 = v11 - 1;
                    if (v11 == 1) {
                        v11 = v14;
                        break;
                    }
                    v9 = v9 + 2;
                    v10 = v10 - 1;
                    v11 = v14;
                }
                if (v12 != v13) {
                    v8 = v12 - (uint32_t)v13;
                } else if (v11 == 0) {
                    v8 = v12 - (uint32_t)v13;
                } else {
                    v8 = (uint32_t)a3 - v7;
                }
            }
        L_b13:
            if ((int32_t)-v8 > -1) {
                v1 = v4;
            } else {
                v1 = v1 + (-1 - v4);
                v2 = v5 + 1;
            }
        } while (v1 > 0);
    }
    if (v2 >= a1->f0x8_64) {
        return NULL;
    }
    v15 = v2 * 56;
    v16 = a1->f0x0_64 + v15;
    v17 = (void *)(v16 + 48);
    v18 = *(uint8_t *)v17;
    if (a3 == 0) {
        v19 = -(uint32_t)v18;
    } else {
        v20 = (void *)v16;
        v21 = a3;
        v22 = v18;
        for (;;) {
            v23 = *(uint16_u *)(a2 - v16 + (uint64_t)v20);
            v24 = *(uint16_u *)v20;
            if (v21 == 1 || v23 == 0) break;
            if (v23 != v24) {
                v19 = v23 - (uint32_t)v24;
                goto L_b30;
            }
            v25 = v22 - 1;
            if (v22 == 1) {
                v22 = v25;
                break;
            }
            v20 = v20 + 2;
            v21 = v21 - 1;
            v22 = v25;
        }
        if (v23 != v24) {
            v19 = v23 - (uint32_t)v24;
        } else if (v22 == 0) {
            v19 = v23 - (uint32_t)v24;
        } else {
            v19 = (uint32_t)a3 - v18;
        }
    }
L_b30:
    if (v19 == 0) {
        if (a4 != NULL) {
            *(uint64_u *)a4 = *(uint8_t *)v17;
        }
        return *(ptr_u *)(v15 + a1->f0x0_64 + 40);
    }
    return NULL;
}
