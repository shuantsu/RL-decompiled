/* sub_14015ca90 @ 0x14015ca90
 * 54 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14015c7b0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14015cab1 _Init_thread_abort
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f208 g_14251f208 arg
 * interface:
 *   signature: void sub_14015ca90()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015ca90 sub_14015ca90 (54 bytes)
// likely: that there is no result (heuristic)
void sub_14015ca90(void)
{
    _Init_thread_abort(&g_14251f208);
    return;
}
