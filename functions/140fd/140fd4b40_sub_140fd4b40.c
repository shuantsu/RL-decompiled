/* sub_140fd4b40 @ 0x140fd4b40
 * 12 bytes, 2 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fd0ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fd4b40()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd4b40 sub_140fd4b40 (12 bytes)
// likely: the result (heuristic)
int32_t sub_140fd4b40(void)
{
    return sub_140fd0ef0(0);
}
