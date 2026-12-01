/* sub_141815860 @ 0x141815860
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_1418108e0, this-adjust +0x178
 * tail calls:
 *   sub_1418108e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141815860(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141815860 sub_141815860 (12 bytes)
// likely: the result (heuristic)
uint64_t sub_141815860(void *a1)
{
    return sub_1418108e0(a1 + 376);
}
