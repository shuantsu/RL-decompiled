/* sub_1400e3940 @ 0x1400e3940
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141fff970 slot 22, class_141fffa50 slot 22, class_1420000e0 slot 22, class_142002480 slot 22, class_142002550 slot 22, class_142006020 slot 22, class_1420060f0 slot 22, class_142006df0 slot 22, … (9 in all)
 * vtable slots:
 *   slot 22 of 0x141fff970 vtable_141fff970 [code]
 *   slot 22 of 0x141fffa50 vtable_141fffa50 [code]
 *   slot 22 of 0x1420000e0 vtable_1420000e0 [code]
 *   slot 22 of 0x142002480 vtable_142002480 [code]
 *   slot 22 of 0x142002550 vtable_142002550 [code]
 *   slot 22 of 0x142006020 vtable_142006020 [code]
 *   slot 22 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 22 of 0x142006df0 vtable_142006df0 [code]
 *   slot 22 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: i64@rax sub_1400e3940(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420000e0::vf20 at 0x1400e38d0, through class_1420000e0::vf22
 * virtual caller (likely): class_1420000e0::vf21 at 0x1400e3913, through class_1420000e0::vf22
 */
// 0x1400e3940 sub_1400e3940 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_1400e3940(uint64_t a1)
{
    return a1 + 8;
}
