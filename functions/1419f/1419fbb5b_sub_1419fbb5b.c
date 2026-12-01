/* sub_1419fbb5b @ 0x1419fbb5b
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_1420738e0::vf12; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   sub_141775ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419fbb5b(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419fbb5b sub_1419fbb5b (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419fbb5b(uint64_t a1, void *a2)
{
    sub_141775ef0(a2 + 120); return;
}
