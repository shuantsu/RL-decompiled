/* sub_140273080 @ 0x140273080
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60d38 slot 2, class_141a61738 slot 2, class_141a61790 slot 2, class_141a617d0 slot 2, class_141a61800 slot 2, class_141b842f8 slot 163, class_141b842f8 slot 164, class_141b842f8 slot 165, … (242 in all)
 * vtable slots:
 *   slot 2 of 0x141a60d38 vtable_141a60d38 [code]
 *   slot 2 of 0x141a61738 vtable_141a61738 [code]
 *   slot 2 of 0x141a61790 vtable_141a61790 [code]
 *   slot 2 of 0x141a617d0 vtable_141a617d0 [code]
 *   slot 2 of 0x141a61800 vtable_141a61800 [code]
 *   slot 163 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 164 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 165 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 163 of 0x141b84838 vtable_141b84838 [code]
 *   slot 164 of 0x141b84838 vtable_141b84838 [code]
 *   slot 165 of 0x141b84838 vtable_141b84838 [code]
 *   slot 163 of 0x141b86320 vtable_141b86320 [code]
 *   slot 164 of 0x141b86320 vtable_141b86320 [code]
 *   slot 165 of 0x141b86320 vtable_141b86320 [code]
 *   slot 21 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 21 of 0x141b86f60 vtable_141b86f60 [code]
 * interface:
 *   signature: v128@xmm0 sub_140273080()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8deb0::vf80 at 0x14044f583, through class_141b8deb0::vf78
 */
// 0x140273080 sub_140273080 (9 bytes)
// likely: the result (heuristic)
uint128_t sub_140273080(void)
{
    return 0x3f800000;
}
