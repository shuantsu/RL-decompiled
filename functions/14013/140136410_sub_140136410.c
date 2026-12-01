/* sub_140136410 @ 0x140136410
 * 58 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140135340; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140136433 _Init_thread_abort
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251df28 g_14251df28 arg
 * interface:
 *   signature: void sub_140136410()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140136410 sub_140136410 (58 bytes)
// likely: that there is no result (heuristic)
void sub_140136410(void)
{
    _Init_thread_abort(&g_14251df28);
    return;
}
