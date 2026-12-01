/* sub_140574380 @ 0x140574380
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bff630 slot 21, class_141bff630 slot 22, class_141ef0b30 slot 21, class_141ef0b30 slot 22
 * vtable slots:
 *   slot 21 of 0x141bff630 vtable_141bff630 [code]
 *   slot 22 of 0x141bff630 vtable_141bff630 [code]
 *   slot 21 of 0x141ef0b30 vtable_141ef0b30 [code]
 *   slot 22 of 0x141ef0b30 vtable_141ef0b30 [code]
 * interface:
 *   signature: i64@rax sub_140574380(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140574380 sub_140574380 (17 bytes)
// likely: the result (heuristic)
uint64_t sub_140574380(uint64_t a1)
{
    return a1 == 0 ? 0 : a1 + 872;
}
