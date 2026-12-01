/* sub_1402f6710 @ 0x1402f6710
 * 3 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d2e9e0 slot 21, class_141d30380 slot 21, class_141d30540 slot 21, class_141d30700 slot 21, class_141d308c0 slot 21, class_141d39258 slot 21, class_141d39418 slot 21, class_141d395d8 slot 21, … (14 in all)
 * vtable slots:
 *   slot 21 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 21 of 0x141d30380 vtable_141d30380 [code]
 *   slot 21 of 0x141d30540 vtable_141d30540 [code]
 *   slot 21 of 0x141d30700 vtable_141d30700 [code]
 *   slot 21 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 21 of 0x141d39258 vtable_141d39258 [code]
 *   slot 21 of 0x141d39418 vtable_141d39418 [code]
 *   slot 21 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 21 of 0x141d39798 vtable_141d39798 [code]
 *   slot 21 of 0x141d39978 vtable_141d39978 [code]
 *   slot 21 of 0x141d39b60 vtable_141d39b60 [code]
 *   slot 11 of 0x141e48758 vtable_141e48758 [code]
 *   slot 12 of 0x141e48758 vtable_141e48758 [code]
 *   slot 1 of 0x141e4bd98 vtable_141e4bd98 [code]
 * interface:
 *   signature: i32@rax sub_1402f6710(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf5 at 0x140ac26df, through class_141d30380::vf21
 */
// 0x1402f6710 sub_1402f6710 (3 bytes)
// likely: the result (heuristic)
int32_t sub_1402f6710(uint64_t a1, uint32_t a2)
{
    return a2;
}
