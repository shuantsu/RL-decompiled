/* sub_141a01d20 @ 0x141a01d20
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14195c280; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   LeaveCriticalSection
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141a01d20(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a01d20 sub_141a01d20 (12 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void sub_141a01d20(uint64_t a1, uint64_t a2)
{
    LeaveCriticalSection(a2 + 80, a2) /* likely */; return;
}
