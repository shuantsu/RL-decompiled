/* sub_1406150a0 @ 0x1406150a0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c46308 slot 81, class_141c468e8 slot 81, class_141c46bd8 slot 81, class_141c46ec8 slot 81
 * vtable slots:
 *   slot 81 of 0x141c46308 vtable_141c46308 [code]
 *   slot 81 of 0x141c468e8 vtable_141c468e8 [code]
 *   slot 81 of 0x141c46bd8 vtable_141c46bd8 [code]
 *   slot 81 of 0x141c46ec8 vtable_141c46ec8 [code]
 * interface:
 *   signature: v128@xmm0 sub_1406150a0()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1406150a0 sub_1406150a0 (9 bytes)
// likely: the result (heuristic)
uint128_t sub_1406150a0(void)
{
    return 0x461c4000;
}
