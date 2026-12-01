/* sub_14038f5c0 @ 0x14038f5c0
 * 10 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140324960
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14038f5c0(i64 a0@rcx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14038f5c0 sub_14038f5c0 (10 bytes)
// likely: the result; parameter a1 (heuristic)
uint64_t sub_14038f5c0(uint64_t a1)
{
    return sub_140324960(a1, 8) /* likely */;
}
