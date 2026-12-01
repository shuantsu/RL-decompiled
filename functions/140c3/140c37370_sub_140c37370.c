/* sub_140c37370 @ 0x140c37370
 * 597 bytes, 42 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c373a6 sub_1402d6370
 *   0x140c373c2 sub_1402d9420
 *   0x140c37426 _wcsicmp (import)
 *   0x140c374d0 sub_140324820
 *   0x140c37587 _wcsicmp (import)
 * structure: 21 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140c37370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_140c37370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c37370_1) == 12, "");

struct s_140c37370_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c37370_0) == 76, "");

// 0x140c37370 sub_140c37370 (597 bytes)
// likely: the result (heuristic)
int32_t sub_140c37370(struct s_140c37370_0 *a1, struct s_140c37370_1 *a2, void *a3)
{
    int32_t v1, v15, v19, v25;
    uint64_t v2, v3, v5, v7, v9, v10, v12, v14, v16, v17, v21, v22, v24, v26, v27, v29, v30;
    uint32_t v4, v6, v8, v11, v18, v20, v23, v28;
    void *v13;

    sub_1402d6370(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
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
            v7 = ((int64_t)(int32_t)v5 << 5) + a1->f0x0_64;
            v8 = *(uint32_u *)(v7 + 24);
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
        return 0;
    }
    v11 = 0;
    for (;;) {
        v12 = (int64_t)(int32_t)v5 << 5;
        v13 = (void *)a1->f0x0_64;
        v14 = v12 + (uint64_t)v13;
        if (*(uint64_u *)(v14 + 16) == (uint64_t)a3) {
            v15 = a1->f0x48_32;
            if (v15 != 0) {
                v16 = a1->f0x40_64;
                v17 = ((v16 == 0 ? v2 : 0) | v16) + ((*(int32_u *)(v14 + 28) & ((int64_t)v15 - 1)) << 2);
                v18 = *(uint32_u *)v17;
                if (v18 != -1) {
                    v19 = v18;
                    for (;;) {
                        if ((uint32_t)v19 == (uint32_t)v5) break;
                        v17 = ((int64_t)v19 << 5) + 24 + (uint64_t)v13;
                        v20 = *(uint32_u *)v17;
                        if (v20 == -1) goto L_b21;
                        v19 = v20;
                    }
                    *(uint32_u *)v17 = *(uint32_u *)(v14 + 24);
                }
            }
        L_b21:
            v21 = a1->f0x0_64 + v12;
            *(uint64_u *)(v21 + 8) = 0;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            if ((int32_t)a1->f0x34_32 < 1) {
                v23 = 0xffffffff;
            } else {
                v23 = a1->f0x30_32;
            }
            *(uint32_u *)(v12 + a1->f0x0_64) = v23;
            a1->f0x30_32 = v5;
            a1->f0x34_32 = a1->f0x34_32 + 1;
            v24 = a1->f0x20_64;
            if ((int32_t)v5 > -1) {
                v25 = v5;
            } else {
                v25 = v5 + 31;
            }
            v26 = ((v24 == 0 ? (uint64_t)a1 + 16 : 0) | v24) + ((int64_t)(v25 >> 5) << 2);
            *(uint32_u *)v26 = *(uint32_u *)v26 & ~shl32(1, (uint8_t)((uint32_t)v5 & 0x1f));
            v11 = v11 + 1;
        }
        if (v6 == -1) break;
        v5 = v6;
        for (;;) {
            v27 = ((int64_t)(int32_t)v5 << 5) + a1->f0x0_64;
            v28 = *(uint32_u *)(v27 + 24);
            if (a2->f0x8_32 == 0) {
                v29 = (uint64_t)&g_141a682c0;
            } else {
                v29 = a2->f0x0_64;
            }
            if (*(uint32_u *)(v27 + 8) == 0) {
                v30 = (uint64_t)&g_141a682c0;
            } else {
                v30 = *(uint64_u *)v27;
            }
            if ((uint32_t)_wcsicmp(v30, v29) /* likely */ == 0) break;
            if (v28 == -1) {
                return v11;
            }
            v5 = v28;
        }
        if ((uint32_t)v5 == -1) break;
        v6 = v28;
    }
    return v11;
}
