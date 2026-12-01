/* sub_141a004d1 @ 0x141a004d1
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_14209ad88::vf8; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   sub_1418d1c70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141a004d1(i64 a0@rcx (unused), i64 a1@rdx)  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a004d1 sub_141a004d1 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141a004d1(uint64_t a1, void *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry

    sub_1418d1c70(a2 + 80, __noarg, r8, r9) /* likely */; return;
}
