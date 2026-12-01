/* sub_140cef8e0 @ 0x140cef8e0
 * 17 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cef8e7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dff730 slot 15, class_14200c598 slot 15, class_142010438 slot 15, class_1420104f0 slot 15, class_142054e78 slot 15
 * vtable slots:
 *   slot 15 of 0x141dff730 vtable_141dff730 [code]
 *   slot 15 of 0x14200c598 vtable_14200c598 [code]
 *   slot 15 of 0x142010438 vtable_142010438 [code]
 *   slot 15 of 0x1420104f0 vtable_1420104f0 [code]
 *   slot 15 of 0x142054e78 vtable_142054e78 [code]
 * interface:
 *   signature: void sub_140cef8e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010438::vf11 at 0x1413c307d, through class_142010438::vf15
 */
// 0x140cef8e0 sub_140cef8e0 (17 bytes)
// likely: that there is no result (heuristic)
void sub_140cef8e0(void *a1)
{
    VCALL(a1, 14)(a1) /* likely */;
    return;
}
