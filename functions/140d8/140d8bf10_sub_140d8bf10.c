/* sub_140d8bf10 @ 0x140d8bf10
 * 236 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f4640, unwind sub_1419f4670
 * calls:
 *   0x140d8bf35 sub_140d8be50
 *   0x140d8bf47 sub_140d89a60
 *   0x140d8bf81 sub_140d89a60
 *   0x140d8bf9d sub_140324820
 *   0x140d8bfac sub_140324820
 *   0x140d8bfc4 sub_140324820
 *   0x140d8bfda sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140d8bf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d8be50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d89a60_0; /* likely: accessed elsewhere (types.h) */

struct s_140d8be50_1; /* likely: accessed elsewhere (types.h) */

struct s_140d8be50_0; /* likely: accessed elsewhere (types.h) */

// 0x140d8bf10 sub_140d8bf10 (236 bytes)
// likely: the result (heuristic)
struct s_140d89a60_0 *sub_140d8bf10(struct s_140d8be50_0 *a1, struct s_140d89a60_0 *a2, struct s_140d8be50_1 *a3)
{
    uint64_t v1, v3, v7, v8, v9, v10;
    uint32_t v2, v4, v6;
    uint8_t v5;
    uint32_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_68 = 0;
    v1 = sub_140d8be50(a1, a3);
    if (v1 == 0) {
        *(uint128_u *)local_60 = 0;
        *(uint128_u *)local_50 = 0;
        *(uint64_u *)&local_60[8] = 0;
        *(uint64_u *)local_50 = 0;
        *(uint64_u *)&local_50[8] = 0;
        local_40 = 0;
        v2 = 2;
        v3 = (uint64_t)local_60;
    } else {
        v3 = sub_140d89a60(local_38, v1 + 16);
        v2 = 1;
    }
    local_68 = v2;
    sub_140d89a60(a2, v3);
    v4 = v2 | 4;
    if (((uint8_t)v4 & 2) == 0) {
        v5 = v4;
    } else {
        v6 = v4 & 0xfffffffd;
        local_68 = v6;
        v7 = *(uint64_u *)&local_50[8];
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        v8 = *(uint64_u *)&local_60[8];
        if (v8 == 0) {
            v5 = v6;
        } else {
            sub_140324820(v8) /* likely */;
            v5 = v6;
        }
    }
    if ((v5 & 1) == 0) {
        return a2;
    }
    local_18 = 0;
    v9 = local_20;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_20 = 0;
    }
    local_28 = 0;
    v10 = local_30;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a2;
}
