/* sub_140278a20 @ 0x140278a20
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 1 (offset 0x8) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 2, class_141a60df0 slot 2, class_141a61138 slot 2, class_141a611b8 slot 2, class_141a612a8 slot 2, class_141a61388 slot 2, class_141a614f0 slot 2, class_141a61820 slot 2, … (399 in all)
 * vtable slots:
 *   slot 2 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 2 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 2 of 0x141a61138 vtable_141a61138 [code]
 *   slot 2 of 0x141a611b8 vtable_141a611b8 [code]
 *   slot 2 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 2 of 0x141a61388 vtable_141a61388 [code]
 *   slot 2 of 0x141a614f0 vtable_141a614f0 [code]
 *   slot 2 of 0x141a61820 vtable_141a61820 [code]
 *   slot 2 of 0x141a61930 vtable_141a61930 [code]
 *   slot 2 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 2 of 0x141a61ca0 vtable_141a61ca0 [code]
 *   slot 2 of 0x141a61e08 vtable_141a61e08 [code]
 *   slot 2 of 0x141b7b258 vtable_141b7b258 [code]
 *   slot 2 of 0x141b7b2c0 vtable_141b7b2c0 [code]
 *   slot 2 of 0x141b7b338 vtable_141b7b338 [code]
 *   slot 2 of 0x141b7b408 vtable_141b7b408 [code]
 * interface:
 *   signature: void sub_140278a20(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140278a20 sub_140278a20 (7 bytes)
// likely: that there is no result (heuristic)
void sub_140278a20(void *a1)
{
    VCALL(a1, 1)(a1) /* likely */; return;
}
