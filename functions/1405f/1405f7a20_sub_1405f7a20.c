/* sub_1405f7a20 @ 0x1405f7a20
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 8 (offset 0x40) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c3c570 slot 9, class_141c3c570 slot 10, class_141c80908 slot 9, class_141c80908 slot 10
 * vtable slots:
 *   slot 9 of 0x141c3c570 vtable_141c3c570 [code]
 *   slot 10 of 0x141c3c570 vtable_141c3c570 [code]
 *   slot 9 of 0x141c80908 vtable_141c80908 [code]
 *   slot 10 of 0x141c80908 vtable_141c80908 [code]
 * interface:
 *   signature: void sub_1405f7a20(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405f7a20 sub_1405f7a20 (7 bytes)
// likely: that there is no result (heuristic)
void sub_1405f7a20(void *a1)
{
    VCALL(a1, 8)(a1) /* likely */; return;
}
