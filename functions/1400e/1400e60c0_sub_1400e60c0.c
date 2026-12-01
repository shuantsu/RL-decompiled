/* sub_1400e60c0 @ 0x1400e60c0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140138ff0
 * tail calls:
 *   sub_140138ff0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142002480 slot 2, class_142002550 slot 2, class_142006020 slot 2, class_1420060f0 slot 2, class_142006df0 slot 2, class_142006ec0 slot 2
 * vtable slots:
 *   slot 2 of 0x142002480 vtable_142002480 [code]
 *   slot 2 of 0x142002550 vtable_142002550 [code]
 *   slot 2 of 0x142006020 vtable_142006020 [code]
 *   slot 2 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 2 of 0x142006df0 vtable_142006df0 [code]
 *   slot 2 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: void sub_1400e60c0()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142002480::vf25 at 0x1400e5868, through class_142002480::vf2
 */
// 0x1400e60c0 sub_1400e60c0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1400e60c0(void)
{
    sub_140138ff0(); return;
}
