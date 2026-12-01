/* sub_14135ce30 @ 0x14135ce30
 * 14 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420082e0 slot 2, class_142008320 slot 2, class_1420083a0 slot 2
 * vtable slots:
 *   slot 2 of 0x1420082e0 vtable_1420082e0 [code]
 *   slot 2 of 0x142008320 vtable_142008320 [code]
 *   slot 2 of 0x1420083a0 vtable_1420083a0 [code]
 * interface:
 *   signature: i64@rax sub_14135ce30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135ce30 sub_14135ce30 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_14135ce30(uint64_t a1)
{
    return a1 == 0 ? 0 : a1 + 24;
}
