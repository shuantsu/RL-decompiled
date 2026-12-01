/* sub_14094be60 @ 0x14094be60
 * 429 bytes, 21 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14094be9d sub_1402d2f10
 *   0x14094beb3 sub_14094c010
 *   0x14094bedc wcsstr (import)
 *   0x14094bf5e sub_140324c10
 *   0x14094bf81 sub_140324e20
 *   0x14094bfad sub_1403963c0
 *   0x14094bfd0 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cece70 g_141cece70 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_14094be60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14094be60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14094be60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094be60_1) == 16, "");

struct s_14094be60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint32_t f0x760_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094be60_0) == 1892, "");

struct s_14094c010_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14094be60 sub_14094be60 (429 bytes)
// likely: the result (heuristic)
struct s_14094be60_1 *sub_14094be60(struct s_14094be60_0 *a1, struct s_14094be60_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7;
    uint64_t v2, v5, v6, v8;
    int64_t v9;
    int32_t v10, v11, v12, v13, v14;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x760_32;
    if ((int32_t)(v1 == 0 ? 0 : v1 - 1) < 1 || a3 != 0) {
        sub_14094c010(*(uint64_u *)&g_1424ffc98, &local_40);
        if (a3 != 0) {
            v2 = local_40;
            v3 = local_38;
            v4 = local_34;
        } else {
            v5 = wcsstr(local_38 != a3 ? local_40 : (uint64_t)&g_141a682c0, &g_141cece70) /* likely */;
            if (v5 == 0) {
                v2 = local_40;
                v3 = local_38;
                v4 = local_34;
            } else {
                v6 = local_40;
                v7 = local_38;
                v8 = v7 != 0 ? v6 : (uint64_t)&g_141a682c0;
                v9 = v5 - v8;
                if ((int32_t)(uint32_t)((uint64_t)v9 >> 1) < 0) {
                    v3 = v7;
                    v2 = v6;
                    v4 = local_34;
                } else {
                    v10 = (v9 >> 1) + 1;
                    v11 = v7 == 0 ? 0 : v7 - 1;
                    if (v10 < 0 || v10 > v11) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v10, 0x7fffffff, v8, v11) /* likely */;
                        local_30 = 0;
                        local_28 = 0;
                        local_24 = 0;
                        v6 = local_40;
                        v2 = 0;
                        v3 = 0;
                        v4 = 0;
                    } else {
                        v12 = v11 - v10;
                        v13 = v12 < 2147483647 ? v12 : 2147483647;
                        v14 = v13 == 0 ? 0 : v13 + 1;
                        local_30 = 0;
                        local_28 = v14;
                        local_24 = v14;
                        if (v14 < 1) {
                            v2 = 0;
                        } else {
                            v2 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                            local_30 = v2;
                            v6 = local_40;
                        }
                        if (v14 != 0) {
                            sub_140324e20(v2, v8 + ((int64_t)v10 << 1), (uint32_t)v14) /* likely */;
                            v6 = local_40;
                        }
                        v3 = v14;
                        v4 = v14;
                    }
                    if (v6 != 0) {
                        sub_140324820(v6) /* likely */;
                    }
                }
            }
        }
        a2->f0x0_64 = v2;
        a2->f0x8_32 = v3;
        a2->f0xc_32 = v4;
    } else {
        sub_1402d2f10(a2, (void *)a1 + 1880);
    }
    return a2;
}
