/* sub_140c466a0 @ 0x140c466a0
 * 412 bytes, 29 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4671b sub_140324c10
 *   0x140c46745 memcpy (import)
 *   0x140c46755 sub_140467610
 *   0x140c46764 sub_140c46840
 *   0x140c467c4 sub_140324c10
 *   0x140c467ee memcpy (import)
 *   0x140c467fe sub_140467610
 *   0x140c4680d sub_140c46840
 *   0x140c46820 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c466a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c20710_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140c466a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[55];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c466a0_1) == 73, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c466a0 sub_140c466a0 (412 bytes)
// likely: that there is no result (heuristic)
void sub_140c466a0(void *a1, struct s_140c466a0_1 *a2, uint32_t a3)
{
    uint8_t v1, v2;
    int32_t v3, v6, v11, v14;
    uint64_t v4, v7, v9, v10, v12, v15, v17;
    bool v5, v13;
    uint32_t v8, v16;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[8];
    uint8_t local_20[16];
    uint8_t local_10[8];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_8;
    if (a3 != 1) {
        *(uint128_u *)local_38 = 0;
        *(uint64_u *)local_28 = 0;
        if (v1 == 2) {
            *(uint32_u *)local_38 = 1;
        } else {
            v2 = a2->f0x48_8;
            *(uint32_u *)local_38 = 0;
            if (v2 == 1) {
                *(uint32_u *)local_38 = 1;
            }
        }
        if ((void *)&local_38[8] != a2) {
            v3 = a2->f0x8_32;
            *(uint32_u *)&local_28[4] = v3;
            *(uint32_u *)local_28 = v3;
            v4 = *(uint64_u *)&local_38[8];
            if (v4 == 0) {
                if (v3 < 1) {
                    v5 = v3 == 0;
                    v6 = v3;
                    v7 = 0;
                    goto L_b19;
                }
            }
            v7 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
            *(uint64_u *)&local_38[8] = v7;
            v8 = *(uint32_u *)local_28;
            v5 = v8 == 0;
            v6 = v8;
        L_b19:
            if (!v5) {
                if (a2->f0x8_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = a2->f0x0_64;
                }
                memcpy(v7, v9, (int64_t)v6 << 1) /* likely */;
            }
        }
        sub_140c46840(a1, sub_140467610(local_48, a1 + 144), local_38) /* likely */;
        *(uint64_u *)local_28 = 0;
        v10 = *(uint64_u *)&local_38[8];
    } else {
        *(uint128_u *)local_20 = 0;
        *(uint64_u *)local_10 = 0;
        *(uint32_u *)local_20 = v1 == 2;
        if ((void *)&local_20[8] != a2) {
            v11 = a2->f0x8_32;
            *(uint32_u *)&local_10[4] = v11;
            *(uint32_u *)local_10 = v11;
            v12 = *(uint64_u *)&local_20[8];
            if (v12 == 0) {
                if (v11 < 1) {
                    v13 = v11 == 0;
                    v14 = v11;
                    v15 = 0;
                    goto L_b6;
                }
            }
            v15 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
            *(uint64_u *)&local_20[8] = v15;
            v16 = *(uint32_u *)local_10;
            v13 = v16 == 0;
            v14 = v16;
        L_b6:
            if (!v13) {
                if (a2->f0x8_32 == 0) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = a2->f0x0_64;
                }
                memcpy(v15, v17, (int64_t)v14 << 1) /* likely */;
            }
        }
        sub_140c46840(a1, sub_140467610(local_48, a1 + 160), local_20) /* likely */;
        *(uint64_u *)local_10 = 0;
        v10 = *(uint64_u *)&local_20[8];
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return;
}
