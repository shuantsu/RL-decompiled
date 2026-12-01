/* sub_140f95020 @ 0x140f95020
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f17088 slot 2, class_141f1d238 slot 14, class_141f1d380 slot 14, class_141f1d8d0 slot 21, class_141f20b38 slot 33
 * vtable slots:
 *   slot 2 of 0x141f17088 vtable_141f17088 [code]
 *   slot 14 of 0x141f1d238 vtable_141f1d238 [code]
 *   slot 14 of 0x141f1d380 vtable_141f1d380 [code]
 *   slot 21 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 *   slot 33 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: i16@rax sub_140f95020()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f95020 sub_140f95020 (8 bytes)
// likely: the result (heuristic)
int16_t sub_140f95020(void)
{
    return *(uint16_u *)&g_14238fe7c;
}
