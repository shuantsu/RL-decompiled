/* sub_140419bd0 @ 0x140419bd0
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 109 (offset 0x368) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7eaa0 slot 110, class_141b7f138 slot 110, class_141b7f7d0 slot 110, class_141b7fe68 slot 110, class_141b842f8 slot 110, class_141b84838 slot 110, class_141b852b0 slot 110, class_141b86320 slot 110, … (327 in all)
 * vtable slots:
 *   slot 110 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 110 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 110 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 110 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 110 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 110 of 0x141b84838 vtable_141b84838 [code]
 *   slot 110 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 110 of 0x141b86320 vtable_141b86320 [code]
 *   slot 110 of 0x141b86860 vtable_141b86860 [code]
 *   slot 110 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 110 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 110 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 110 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 110 of 0x141b98540 vtable_141b98540 [code]
 *   slot 110 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 110 of 0x141b98fc0 vtable_141b98fc0 [code]
 * interface:
 *   signature: void sub_140419bd0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759de6, through class_141b7eaa0::vf110
 */
// 0x140419bd0 sub_140419bd0 (10 bytes)
// likely: that there is no result (heuristic)
void sub_140419bd0(void *a1)
{
    VCALL(a1, 109)(a1) /* likely */; return;
}
