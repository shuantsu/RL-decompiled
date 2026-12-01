/* sub_140c13ad0 @ 0x140c13ad0
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 5 (offset 0x28) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d839f0 slot 6, class_141d83c60 slot 6, class_141d8c990 slot 6, class_141dff4a8 slot 4, class_141e18800 slot 6, class_141e18988 slot 6, class_14200e8d8 slot 6
 * vtable slots:
 *   slot 6 of 0x141d839f0 vtable_141d839f0 [code]
 *   slot 6 of 0x141d83c60 vtable_141d83c60 [code]
 *   slot 6 of 0x141d8c990 vtable_141d8c990 [code]
 *   slot 4 of 0x141dff4a8 vtable_141dff4a8 [code]
 *   slot 6 of 0x141e18800 vtable_141e18800 [code]
 *   slot 6 of 0x141e18988 vtable_141e18988 [code]
 *   slot 6 of 0x14200e8d8 vtable_14200e8d8 [code]
 * interface:
 *   signature: void sub_140c13ad0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfd610::vf19 at 0x141363134, through class_141dfd610::vf4 (vf4__purecall)
 */
// 0x140c13ad0 sub_140c13ad0 (7 bytes)
// likely: that there is no result (heuristic)
void sub_140c13ad0(void *a1)
{
    VCALL(a1, 5)(a1) /* likely */; return;
}
