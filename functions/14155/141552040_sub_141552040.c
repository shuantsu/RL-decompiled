/* sub_141552040 @ 0x141552040
 * 7 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142025148 slot 9, class_1420251b0 slot 20, class_142025318 slot 9, class_142025438 slot 9, class_1420275a8 slot 20, class_142027710 slot 9, class_142027790 slot 20, class_142027b40 slot 9, … (177 in all)
 * vtable slots:
 *   slot 9 of 0x142025148 vtable_142025148 [code]
 *   slot 20 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 9 of 0x142025318 vtable_142025318 [code]
 *   slot 9 of 0x142025438 vtable_142025438 [code]
 *   slot 20 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 9 of 0x142027710 vtable_142027710 [code]
 *   slot 20 of 0x142027790 vtable_142027790 [code]
 *   slot 9 of 0x142027b40 vtable_142027b40 [code]
 *   slot 9 of 0x142027bc0 vtable_142027bc0 [code]
 *   slot 9 of 0x142027c40 vtable_142027c40 [code]
 *   slot 20 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 9 of 0x142027d70 vtable_142027d70 [code]
 *   slot 9 of 0x142027e10 vtable_142027e10 [code]
 *   slot 9 of 0x142027e90 vtable_142027e90 [code]
 *   slot 20 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 20 of 0x142027fc0 vtable_142027fc0 [code]
 * interface:
 *   signature: i64@rax sub_141552040(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420251b0::vf12 at 0x141625064, through class_1420251b0::vf20
 */
// 0x141552040 sub_141552040 (7 bytes)
// likely: the result (heuristic)
void *sub_141552040(uint64_t a1, void *a2)
{
    *(uint8_t *)a2 = 1;
    return a2;
}
