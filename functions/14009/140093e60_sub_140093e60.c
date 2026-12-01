/* sub_140093e60 @ 0x140093e60
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140087960
 * tail calls:
 *   sub_140087960
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: thunk in slot 10 of the table of class_141c3c570 for its subobject at +0x8: adds 0x0 to this, then sub_140087960
 * vtable slots:
 *   slot 10 of 0x141c3c5e8 vtable_141c3c5e8 [code]
 * interface:
 *   signature: void sub_140093e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140093e60 sub_140093e60 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140093e60(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    sub_140087960(a1, a2, a3, a4, a5, a6); return;
}
