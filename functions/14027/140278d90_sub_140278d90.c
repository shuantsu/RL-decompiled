/* sub_140278d90 @ 0x140278d90
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 7, class_141a60df0 slot 7, class_141a612a8 slot 7, class_141a61388 slot 7, class_141a61930 slot 7, class_141a61ba8 slot 7, class_141a61ca0 slot 7, class_141b86e68 slot 27, … (51 in all)
 * vtable slots:
 *   slot 7 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 7 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 7 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 7 of 0x141a61388 vtable_141a61388 [code]
 *   slot 7 of 0x141a61930 vtable_141a61930 [code]
 *   slot 7 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 7 of 0x141a61ca0 vtable_141a61ca0 [code]
 *   slot 27 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 27 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 27 of 0x141b87058 vtable_141b87058 [code]
 *   slot 27 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 27 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 27 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 27 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 27 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 27 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 * interface:
 *   signature: i64@rax sub_140278d90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9cd78::vf5 at 0x14092f281, through class_141b9cd78::vf27
 * virtual caller (likely): class_141b9cd78::vf9 at 0x140935b74, through class_141b9cd78::vf27
 * virtual caller (likely): class_141b9cd78::vf8 at 0x1409371e2, through class_141b9cd78::vf27
 */
// 0x140278d90 sub_140278d90 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_140278d90(uint64_t a1)
{
    return a1 + 32;
}
