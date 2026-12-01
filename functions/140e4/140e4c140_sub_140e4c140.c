/* sub_140e4c140 @ 0x140e4c140
 * 402 bytes, 26 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c16b sub_1402d95f0
 *   0x140e4c1c9 sub_140324c10
 *   0x140e4c1f6 memcpy (import)
 *   0x140e4c22d sub_140324c10
 *   0x140e4c258 memcpy (import)
 *   0x140e4c26b sub_140373950
 *   0x140e4c27e sub_140324820
 *   0x140e4c294 sub_140324820
 *   0x140e4c2af sub_1402d3400
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e4c140(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e4c140_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e4c140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1402d95f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c140_0) == 112, "");

struct s_1402d95f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d8b00_1; /* likely: accessed elsewhere (types.h) */

struct s_140e4c140_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4c140_32) == 20, "");

// 0x140e4c140 sub_140e4c140 (402 bytes)
// likely: that there is no result (heuristic)
void sub_140e4c140(struct s_140e4c140_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v6, v9, v11, v13, v16, v18, v19, v20;
    struct s_140e4c140_32 *v3;
    int32_t v5, v8, v12, v15;
    bool v7, v14;
    uint32_t v10, v17;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_1402d95f0(a1->f0x68_64, &local_48);
    v1 = (void *)local_48;
    v2 = ((int64_t)(int32_t)local_40 << 5) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        sub_1402d3400(&local_48);
        return;
    }
    v3 = v1 + 8;
    for (;;) {
        *(uint128_u *)local_38 = 0;
        *(uint128_u *)local_28 = 0;
        v4 = (void *)v3 - 8;
        if ((void *)local_38 != v4) {
            v5 = v3->f0x0_32;
            *(uint32_u *)&local_38[12] = v5;
            *(uint32_u *)&local_38[8] = v5;
            v6 = *(uint64_u *)local_38;
            if (v6 == 0) {
                if (v5 < 1) {
                    v7 = v5 == 0;
                    v8 = v5;
                    v9 = 0;
                    goto L_b6;
                }
            }
            v9 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
            *(uint64_u *)local_38 = v9;
            v10 = *(uint32_u *)&local_38[8];
            v7 = v10 == 0;
            v8 = v10;
        L_b6:
            if (!v7) {
                if (v3->f0x0_32 == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = *(uint64_u *)v4;
                }
                memcpy(v9, v11, (int64_t)v8 << 1) /* likely */;
            }
        }
        if ((void *)local_28 != &v3->f0x8_64) {
            v12 = v3->f0x10_32;
            *(uint32_u *)&local_28[12] = v12;
            *(uint32_u *)&local_28[8] = v12;
            v13 = *(uint64_u *)local_28;
            if (v13 == 0) {
                if (v12 < 1) {
                    v14 = v12 == 0;
                    v15 = v12;
                    v16 = 0;
                    goto L_b15;
                }
            }
            v16 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
            *(uint64_u *)local_28 = v16;
            v17 = *(uint32_u *)&local_28[8];
            v14 = v17 == 0;
            v15 = v17;
        L_b15:
            if (!v14) {
                if (v3->f0x10_32 == 0) {
                    v18 = (uint64_t)&g_141a682c0;
                } else {
                    v18 = v3->f0x8_64;
                }
                memcpy(v16, v18, (int64_t)v15 << 1) /* likely */;
            }
        }
        sub_140373950(a1, (void *)a1 + 112, local_38, 0) /* likely */;
        *(uint64_u *)&local_28[8] = 0;
        v19 = *(uint64_u *)local_28;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
            *(uint64_u *)local_28 = 0;
        }
        *(uint64_u *)&local_38[8] = 0;
        v20 = *(uint64_u *)local_38;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        if ((uint64_t)v3 + 24 != v2) {
            v3 = (void *)v3 + 32;
        } else {
            break;
        }
    }
    sub_1402d3400(&local_48);
    return;
}
