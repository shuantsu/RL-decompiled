/* sub_140f95b90 @ 0x140f95b90
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517b95 g_142517b95 read 1
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f17088 slot 3, class_141f1d780 slot 20, class_141f1d828 slot 20, class_141f1d8d0 slot 20
 * vtable slots:
 *   slot 3 of 0x141f17088 vtable_141f17088 [code]
 *   slot 20 of 0x141f1d780 vtable_141f1d780 [code]
 *   slot 20 of 0x141f1d828 vtable_141f1d828 [code]
 *   slot 20 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: i8@rax sub_140f95b90()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f95b90 sub_140f95b90 (8 bytes)
// likely: the result (heuristic)
int8_t sub_140f95b90(void)
{
    return *(uint8_t *)&g_142517b95;
}
