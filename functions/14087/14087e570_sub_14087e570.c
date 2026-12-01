/* sub_14087e570 @ 0x14087e570
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cd0cc0 slot 102, class_141cd1328 slot 102, class_141cd19c8 slot 102, class_141cd3700 slot 102, class_141f1bf60 slot 5, class_141f1bf60 slot 6, class_141f1bfa8 slot 5, class_141f1bfa8 slot 6, … (19 in all)
 * vtable slots:
 *   slot 102 of 0x141cd0cc0 vtable_141cd0cc0 [code]
 *   slot 102 of 0x141cd1328 vtable_141cd1328 [code]
 *   slot 102 of 0x141cd19c8 vtable_141cd19c8 [code]
 *   slot 102 of 0x141cd3700 vtable_141cd3700 [code]
 *   slot 5 of 0x141f1bf60 vtable_141f1bf60 [code]
 *   slot 6 of 0x141f1bf60 vtable_141f1bf60 [code]
 *   slot 5 of 0x141f1bfa8 vtable_141f1bfa8 [code]
 *   slot 6 of 0x141f1bfa8 vtable_141f1bfa8 [code]
 *   slot 5 of 0x141f1bff0 vtable_141f1bff0 [code]
 *   slot 6 of 0x141f1bff0 vtable_141f1bff0 [code]
 *   slot 7 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 7 of 0x142094140 vtable_142094140 [code]
 *   slot 7 of 0x142094950 vtable_142094950 [code]
 *   slot 7 of 0x142094e80 vtable_142094e80 [code]
 *   slot 7 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 7 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: i64@rax sub_14087e570(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14087e570 sub_14087e570 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_14087e570(uint64_t a1)
{
    return a1 + 224;
}
