/* sub_1419c5e90 @ 0x1419c5e90
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1401a2d30; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_141c02768::class_141c02768
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c49c8 g_1422c49c8 arg
 * interface:
 *   signature: void sub_1419c5e90()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419c5e90 sub_1419c5e90 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419c5e90(void)
{
    class_141c02768__ctor((struct class_141c02768 *)&g_1422c49c8); return;
}
