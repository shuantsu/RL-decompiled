/* sub_140f15d40 @ 0x140f15d40
 * 46 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f15d44 sub_140f4c950
 *   0x140f15d4e sub_1403378d0
 *   0x140f15d5d sub_140f13980
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i64@rax sub_140f15d40()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f15d40 sub_140f15d40 (46 bytes)
// likely: the result (heuristic)
void *sub_140f15d40(void)
{
    uint64_t v1;

    v1 = sub_1403378d0(sub_140f4c950(), 0);
    *(uint64_u *)&g_142515660 = v1;
    sub_140f13980(v1) /* likely */;
    return *(ptr_u *)&g_142515660;
}
