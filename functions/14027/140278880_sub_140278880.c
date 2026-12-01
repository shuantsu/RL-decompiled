/* sub_140278880 @ 0x140278880
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 20 (offset 0xa0) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 1, class_141a61ba8 slot 1, class_141e4b820 slot 12, class_141e4b8f0 slot 12, class_141e4b9c8 slot 12
 * vtable slots:
 *   slot 1 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 1 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 12 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 12 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 12 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: void sub_140278880(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140278880 sub_140278880 (10 bytes)
// likely: that there is no result (heuristic)
void sub_140278880(void *a1)
{
    VCALL(a1, 20)(a1) /* likely */; return;
}
