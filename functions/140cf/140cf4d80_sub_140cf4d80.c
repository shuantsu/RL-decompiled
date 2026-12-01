/* sub_140cf4d80 @ 0x140cf4d80
 * 12 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141dff730 slot 16, class_14200c370 slot 16, class_14200c410 slot 16, class_14200c598 slot 16, class_14200d360 slot 16, class_14200d400 slot 16, class_142010438 slot 16, class_1420104f0 slot 16, … (9 in all)
 * vtable slots:
 *   slot 16 of 0x141dff730 vtable_141dff730 [code]
 *   slot 16 of 0x14200c370 vtable_14200c370 [code]
 *   slot 16 of 0x14200c410 vtable_14200c410 [code]
 *   slot 16 of 0x14200c598 vtable_14200c598 [code]
 *   slot 16 of 0x14200d360 vtable_14200d360 [code]
 *   slot 16 of 0x14200d400 vtable_14200d400 [code]
 *   slot 16 of 0x142010438 vtable_142010438 [code]
 *   slot 16 of 0x1420104f0 vtable_1420104f0 [code]
 *   slot 16 of 0x142054e78 vtable_142054e78 [code]
 * interface:
 *   signature: void sub_140cf4d80(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_1416426f0 at 0x14164284a, through class_142054e78::vf16
 */
// 0x140cf4d80 sub_140cf4d80 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140cf4d80(void *a1)
{
    VCALL(a1, 14)(a1, 0, 0) /* likely */; return;
}
