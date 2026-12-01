/* sub_14061ee90 @ 0x14061ee90
 * 4 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c45fe0 slot 80, class_141c474a8 slot 80, class_141c47798 slot 80, class_141c47a88 slot 80, class_141c48068 slot 80, class_141c48358 slot 80, class_141c48938 slot 80, class_141c48c28 slot 80, … (17 in all)
 * vtable slots:
 *   slot 80 of 0x141c45fe0 vtable_141c45fe0 [code]
 *   slot 80 of 0x141c474a8 vtable_141c474a8 [code]
 *   slot 80 of 0x141c47798 vtable_141c47798 [code]
 *   slot 80 of 0x141c47a88 vtable_141c47a88 [code]
 *   slot 80 of 0x141c48068 vtable_141c48068 [code]
 *   slot 80 of 0x141c48358 vtable_141c48358 [code]
 *   slot 80 of 0x141c48938 vtable_141c48938 [code]
 *   slot 80 of 0x141c48c28 vtable_141c48c28 [code]
 *   slot 80 of 0x141c48f18 vtable_141c48f18 [code]
 *   slot 80 of 0x141c49208 vtable_141c49208 [code]
 *   slot 80 of 0x141c494f8 vtable_141c494f8 [code]
 *   slot 80 of 0x141c497e8 vtable_141c497e8 [code]
 *   slot 80 of 0x141c49ad8 vtable_141c49ad8 [code]
 *   slot 80 of 0x141c49e10 vtable_141c49e10 [code]
 *   slot 80 of 0x141c4a110 vtable_141c4a110 [code]
 *   slot 211 of 0x141ec8190 vtable_141ec8190 [code]
 * interface:
 *   signature: v128@xmm0 sub_14061ee90(i64 a0@rcx (unused), v128 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14061ee90 sub_14061ee90 (4 bytes)
// likely: the result (heuristic)
uint128_t sub_14061ee90(uint64_t a1, uint128_t a2)
{
    return a2;
}
