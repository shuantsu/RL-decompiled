/* sub_141394d30 @ 0x141394d30
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d4a8 slot 21, class_14200d570 slot 21, class_142012cc8 slot 21, class_142012d88 slot 21, class_142012e50 slot 21
 * vtable slots:
 *   slot 21 of 0x14200d4a8 vtable_14200d4a8 [code]
 *   slot 21 of 0x14200d570 vtable_14200d570 [code]
 *   slot 21 of 0x142012cc8 vtable_142012cc8 [code]
 *   slot 21 of 0x142012d88 vtable_142012d88 [code]
 *   slot 21 of 0x142012e50 vtable_142012e50 [code]
 * interface:
 *   signature: v128@xmm0 sub_141394d30()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200d570::vf3 at 0x1413949bb, through class_14200d570::vf21
 * virtual caller (likely): class_14200d570::vf3 at 0x1413949ea, through class_14200d570::vf21
 * virtual caller (likely): class_14200d570::vf5 at 0x141394cdb, through class_14200d570::vf21
 * virtual caller (likely): class_142012cc8::vf3 at 0x1413ff13d, through class_142012cc8::vf21
 * virtual caller (likely): class_142012cc8::vf3 at 0x1413ff16c, through class_142012cc8::vf21
 * virtual caller (likely): class_142012e50::vf3 at 0x1413ff1aa, through class_142012e50::vf21
 * virtual caller (likely): class_142012d88::vf3 at 0x1413ff281, through class_142012d88::vf21
 * virtual caller (likely): class_142012cc8::vf5 at 0x1414001ed, through class_142012cc8::vf21
 * virtual callers: 2 more (xrefs --function)
 */
// 0x141394d30 sub_141394d30 (9 bytes)
// likely: the result (heuristic)
uint128_t sub_141394d30(void)
{
    return 0x44000000;
}
