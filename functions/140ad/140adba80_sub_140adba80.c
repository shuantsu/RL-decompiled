/* sub_140adba80 @ 0x140adba80
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d3b4e0 slot 105, class_141d4a208 slot 105, class_141d4b988 slot 105, class_141d4c390 slot 105, class_141d4d0f0 slot 105, class_142008a50 slot 61
 * vtable slots:
 *   slot 105 of 0x141d3b4e0 vtable_141d3b4e0 [code]
 *   slot 105 of 0x141d4a208 vtable_141d4a208 [code]
 *   slot 105 of 0x141d4b988 vtable_141d4b988 [code]
 *   slot 105 of 0x141d4c390 vtable_141d4c390 [code]
 *   slot 105 of 0x141d4d0f0 vtable_141d4d0f0 [code]
 *   slot 61 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: i64@rax sub_140adba80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf5 at 0x14136bf2b, through class_142008a50::vf61
 * virtual caller (likely): class_142008a50::vf33 at 0x14136c69a, through class_142008a50::vf61
 * virtual caller (likely): class_142008a50::vf32 at 0x14136c7fd, through class_142008a50::vf61
 * virtual caller (likely): class_142008a50::vf32 at 0x14136c80c, through class_142008a50::vf61
 * virtual caller (likely): class_142008a50::vf32 at 0x14136c81d, through class_142008a50::vf61
 * virtual caller (likely): class_142008a50::vf32 at 0x14136c830, through class_142008a50::vf61
 * virtual caller (likely): class_142008a50::vf8 at 0x14136cb47, through class_142008a50::vf61
 * virtual caller (likely): class_142008a50::vf45 at 0x14136d13d, through class_142008a50::vf61
 * virtual callers: 4 more (xrefs --function)
 */
// 0x140adba80 sub_140adba80 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140adba80(uint64_t a1)
{
    return a1 + 152;
}
