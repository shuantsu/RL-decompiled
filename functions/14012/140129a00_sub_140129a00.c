/* sub_140129a00 @ 0x140129a00
 * 55 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1401297b0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140129a20 sub_1400d1470
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140129a00(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140129a00 sub_140129a00 (55 bytes)
// likely: that there is no result (heuristic)
void sub_140129a00(uint64_t a1, void *a2)
{
    sub_1400d1470(a2 + 64);
    return;
}
