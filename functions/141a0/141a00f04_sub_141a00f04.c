/* sub_141a00f04 @ 0x141a00f04
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_1420a0bf0::vf11; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   class_1420a1ae0::class_1420a1ae0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141a00f04(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a00f04 sub_141a00f04 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141a00f04(uint64_t a1, void *a2)
{
    class_1420a1ae0__ctor_2((struct class_1420a1ae0 *)((uint64_t)a2 + 112)); return;
}
