/* sub_1407183e0 @ 0x1407183e0
 * 441 bytes, 16 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071840d sub_1403c4d50
 *   0x14071842f wcsstr (import)
 *   0x1407184b7 sub_140324c10
 *   0x1407184da sub_140324e20
 *   0x140718509 sub_1403963c0
 *   0x140718532 sub_140324820
 *   0x14071855d sub_1403a6150
 *   0x140718572 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c7e938 g_141c7e938 arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1407183e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ed6c0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407183e0 sub_1407183e0 (441 bytes)
// likely: the result (heuristic)
struct s_1403adf90_0 *sub_1407183e0(struct s_1403adf90_0 *a1, struct s_1403c4d90_0 *a2)
{
    uint64_t v1, v2, v5, v9, v14;
    uint32_t v3, v4, v10;
    int64_t v6;
    int32_t v7, v8, v11, v12, v13;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1403c4d50(a2, &local_48);
    v1 = wcsstr(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, &g_141c7e938) /* likely */;
    v2 = local_48;
    v3 = *(uint32_u *)local_40;
    if (v1 == 0) {
        v4 = v3;
    } else {
        v5 = v3 != 0 ? v2 : (uint64_t)&g_141a682c0;
        v6 = v1 - v5;
        if ((uint32_t)((uint64_t)v6 >> 1) == -1) {
            v4 = v3;
        } else {
            v7 = (v6 >> 1) + 1;
            v8 = v3 == 0 ? 0 : v3 - 1;
            if (v7 < 0 || v7 > v8) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v7, 0x7fffffff, v5, v8) /* likely */;
                local_38 = 0;
                local_30 = 0;
                local_2c = 0;
                v2 = local_48;
                v9 = 0;
                v4 = 0;
                v10 = 0;
            } else {
                v11 = v8 - v7;
                v12 = v11 < 2147483647 ? v11 : 2147483647;
                v13 = v12 == 0 ? 0 : v12 + 1;
                local_38 = 0;
                local_30 = v13;
                local_2c = v13;
                if (v13 < 1) {
                    v9 = 0;
                } else {
                    v9 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                    local_38 = v9;
                    v2 = local_48;
                }
                if (v13 != 0) {
                    sub_140324e20(v9, v5 + ((int64_t)v7 << 1), (uint32_t)v13) /* likely */;
                    v2 = local_48;
                }
                v4 = v13;
                v10 = v13;
            }
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
            }
            local_48 = v9;
            *(uint32_u *)local_40 = v4;
            *(uint32_u *)&local_40[4] = v10;
            v2 = v9;
        }
    }
    sub_1403a6150(a1, v4 != 0 ? v2 : (uint64_t)&g_141a682c0, 1);
    *(uint64_u *)local_40 = 0;
    v14 = local_48;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return a1;
}
