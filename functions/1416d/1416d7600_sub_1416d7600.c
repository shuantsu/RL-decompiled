/* sub_1416d7600 @ 0x1416d7600
 * 7 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416d7610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d7600(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d7600 sub_1416d7600 (7 bytes)
// likely: the result (heuristic)
int32_t sub_1416d7600(uint64_t a1)
{
    return sub_1416d7610(a1, 1);
}
