/* sub_1400ba400 @ 0x1400ba400
 * 55 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141fff970::vf20; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ba420 class_141fffa50::~class_141fffa50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ba400(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400ba400 sub_1400ba400 (55 bytes)
// likely: that there is no result (heuristic)
void sub_1400ba400(uint64_t a1, void *a2)
{
    class_141fffa50__dtor((struct class_141fffa50 *)((uint64_t)a2 + 56));
    return;
}
