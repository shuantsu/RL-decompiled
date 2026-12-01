/* sub_140c36b50 @ 0x140c36b50
 * 580 bytes, 41 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c36b7b sub_1402ea0c0
 *   0x140c36b97 sub_1402d9420
 *   0x140c36bf5 _wcsicmp (import)
 *   0x140c36c9c sub_140324820
 *   0x140c36cb8 sub_140324820
 *   0x140c36d55 _wcsicmp (import)
 * structure: 21 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c36b50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_140c36b50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36b50_1) == 12, "");

struct s_140c36b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c36b50_0) == 76, "");

// 0x140c36b50 sub_140c36b50 (580 bytes)
// likely: that there is no result (heuristic)
void sub_140c36b50(struct s_140c36b50_0 *a1, struct s_140c36b50_1 *a2)
{
    int32_t v1, v11, v17, v26;
    uint64_t v2, v3, v5, v7, v9, v10, v14, v19, v20, v22, v23, v25, v27, v28, v30, v31;
    uint32_t v4, v6, v8, v16, v18, v24, v29;
    void *v12, *v13, *v15, *v21;

    sub_1402ea0c0(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 + 56;
    v3 = a1->f0x40_64;
    v4 = *(uint32_u *)(((v3 == 0 ? v2 : 0) | v3) + (((int32_t)sub_1402d9420(a2) & ((int64_t)v1 - 1)) << 2));
    if (v4 == -1) {
        v5 = v4;
        v6 = v4;
    } else {
        v5 = v4;
        for (;;) {
            v7 = a1->f0x0_64 + (int64_t)(int32_t)v5 * 40;
            v8 = *(uint32_u *)(v7 + 32);
            if (a2->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a2->f0x0_64;
            }
            if (*(uint32_u *)(v7 + 8) == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)v7;
            }
            if ((uint32_t)_wcsicmp(v10, v9) /* likely */ == 0) break;
            if (v8 == -1) {
                v5 = v8;
                break;
            }
            v5 = v8;
        }
        v6 = v8;
    }
    if ((uint32_t)v5 == -1) {
        return;
    }
    do {
        v11 = a1->f0x48_32;
        if (v11 != 0) {
            v12 = (void *)a1->f0x0_64;
            v13 = v12 + (int64_t)(int32_t)v5 * 40;
            v14 = a1->f0x40_64;
            v15 = (void *)(((v14 == 0 ? v2 : 0) | v14) + ((*(int32_u *)(v13 + 36) & ((int64_t)v11 - 1)) << 2));
            v16 = *(uint32_u *)v15;
            if (v16 != -1) {
                v17 = v16;
                for (;;) {
                    if ((uint32_t)v17 == (uint32_t)v5) break;
                    v15 = v12 + (((int64_t)v17 * 5 + 4) << 3);
                    v18 = *(uint32_u *)v15;
                    if (v18 == -1) goto L_b19;
                    v17 = v18;
                }
                *(uint32_u *)v15 = *(uint32_u *)(v13 + 32);
            }
        }
    L_b19:
        v19 = (int64_t)(int32_t)v5 * 40;
        v20 = a1->f0x0_64 + v19;
        *(uint64_u *)(v20 + 24) = 0;
        v21 = (void *)(v20 + 16);
        v22 = *(uint64_u *)v21;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            *(uint64_u *)v21 = 0;
        }
        *(uint64_u *)(v20 + 8) = 0;
        v23 = *(uint64_u *)v20;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            *(uint64_u *)v20 = 0;
        }
        if ((int32_t)a1->f0x34_32 < 1) {
            v24 = 0xffffffff;
        } else {
            v24 = a1->f0x30_32;
        }
        *(uint32_u *)(v19 + a1->f0x0_64) = v24;
        a1->f0x30_32 = v5;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        v25 = a1->f0x20_64;
        if ((int32_t)v5 > -1) {
            v26 = v5;
        } else {
            v26 = v5 + 31;
        }
        v27 = ((v25 == 0 ? (uint64_t)a1 + 16 : 0) | v25) + ((int64_t)(v26 >> 5) << 2);
        *(uint32_u *)v27 = *(uint32_u *)v27 & ~shl32(1, (uint8_t)((uint32_t)v5 & 0x1f));
        if (v6 == -1) break;
        v5 = v6;
        for (;;) {
            v28 = a1->f0x0_64 + (int64_t)(int32_t)v5 * 40;
            v29 = *(uint32_u *)(v28 + 32);
            if (a2->f0x8_32 == 0) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = a2->f0x0_64;
            }
            if (*(uint32_u *)(v28 + 8) == 0) {
                v31 = (uint64_t)&g_141a682c0;
            } else {
                v31 = *(uint64_u *)v28;
            }
            if ((uint32_t)_wcsicmp(v31, v30) /* likely */ == 0) break;
            if (v29 == -1) {
                return;
            }
            v5 = v29;
        }
        v6 = v29;
    } while ((uint32_t)v5 != -1);
    return;
}
