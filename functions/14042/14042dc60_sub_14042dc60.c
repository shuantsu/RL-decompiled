/* sub_14042dc60 @ 0x14042dc60
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 2 (offset 0x10) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 1, class_141b86258 slot 3, class_141dff730 slot 3, class_141dffb48 slot 3, class_141f21c18 slot 0, class_142070668 slot 0
 * vtable slots:
 *   slot 1 of 0x141b86118 vtable_141b86118 [code]
 *   slot 3 of 0x141b86258 vtable_141b86258 [code]
 *   slot 3 of 0x141dff730 vtable_141dff730 [code]
 *   slot 3 of 0x141dffb48 vtable_141dffb48 [code]
 *   slot 0 of 0x141f21d48 vtable_141f21d48 [code]
 *   slot 0 of 0x1420706a0 vtable_1420706a0 [code]
 * interface:
 *   signature: void sub_14042dc60(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14042dc60 sub_14042dc60 (7 bytes)
// likely: that there is no result (heuristic)
void sub_14042dc60(void *a1)
{
    VCALL(a1, 2)(a1) /* likely */; return;
}
