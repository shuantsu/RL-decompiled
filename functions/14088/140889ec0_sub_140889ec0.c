/* sub_140889ec0 @ 0x140889ec0
 * 126 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140889f31 sub_140735830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140889ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140735830_1; /* likely: accessed elsewhere (types.h) */

struct s_140735830_2; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140889ec0 sub_140889ec0 (126 bytes)
// likely: the result (heuristic)
int32_t sub_140889ec0(struct s_140735830_1 *a1, struct s_140735830_2 *a2)
{
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    local_58 = 0;
    local_28 = 0;
    local_20 = 0;
    local_14 = 0;
    local_78 = 0;
    local_68 = 0;
    local_48 = 0;
    local_38 = 0;
    local_50 = 0x3f800000;
    local_4c = 0xffffffff;
    local_18 = 0xffffffff;
    return sub_140735830(*(uint64_u *)&g_1424ffc98, a1, a2, (void *)a1 + 156, 0, &local_78);
}
