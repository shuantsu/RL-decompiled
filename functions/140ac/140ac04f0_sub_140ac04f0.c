/* sub_140ac04f0 @ 0x140ac04f0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d34a58 slot 105, class_141d35118 slot 105, class_141d4b2d8 slot 105, class_142008a50 slot 60, class_1420133e0 slot 2
 * vtable slots:
 *   slot 105 of 0x141d34a58 vtable_141d34a58 [code]
 *   slot 105 of 0x141d35118 vtable_141d35118 [code]
 *   slot 105 of 0x141d4b2d8 vtable_141d4b2d8 [code]
 *   slot 60 of 0x142008a50 vtable_142008a50 [code]
 *   slot 2 of 0x1420133e0 vtable_1420133e0 [code]
 * interface:
 *   signature: i64@rax sub_140ac04f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf48 at 0x1413cbbfe, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf46 at 0x1413cc7be, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf61 at 0x1413cca08, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf61 at 0x1413cca26, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce200, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf33 at 0x1413cf406, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413cfe47, through class_1420107d0::vf2
 * virtual caller (likely): class_1420107d0::vf21 at 0x1413d01be, through class_1420107d0::vf2
 * virtual callers: 4 more (xrefs --function)
 */
// 0x140ac04f0 sub_140ac04f0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140ac04f0(uint64_t a1)
{
    return a1 + 160;
}
