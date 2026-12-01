/* sub_1413c2e80 @ 0x1413c2e80
 * 17 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2e87 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142010438 slot 7, class_1420104f0 slot 7, class_142054e78 slot 7
 * vtable slots:
 *   slot 7 of 0x142010438 vtable_142010438 [code]
 *   slot 7 of 0x1420104f0 vtable_1420104f0 [code]
 *   slot 7 of 0x142054e78 vtable_142054e78 [code]
 * interface:
 *   signature: void sub_1413c2e80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010438::vf12 at 0x1413c2b1c, through class_142010438::vf7
 */
// 0x1413c2e80 sub_1413c2e80 (17 bytes)
// likely: that there is no result (heuristic)
void sub_1413c2e80(void *a1)
{
    VCALL(a1, 6)(a1) /* likely */;
    return;
}
