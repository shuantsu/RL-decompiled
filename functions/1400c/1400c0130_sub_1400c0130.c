/* sub_1400c0130 @ 0x1400c0130
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251de50 g_14251de50 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141fff970 slot 2, class_141fffa50 slot 2, class_1420000e0 slot 2
 * vtable slots:
 *   slot 2 of 0x141fff970 vtable_141fff970 [code]
 *   slot 2 of 0x141fffa50 vtable_141fffa50 [code]
 *   slot 2 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: i64@rax sub_1400c0130()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420000e0::vf25 at 0x1400e39c8, through class_1420000e0::vf2
 */
// 0x1400c0130 sub_1400c0130 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1400c0130(void)
{
    return (uint64_t)&g_14251de50;
}
