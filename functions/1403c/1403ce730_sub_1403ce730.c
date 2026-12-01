/* sub_1403ce730 @ 0x1403ce730
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b77788 slot 99, class_141b77af8 slot 99
 * vtable slots:
 *   slot 99 of 0x141b77788 vtable_141b77788 [code]
 *   slot 99 of 0x141b77af8 vtable_141b77af8 [code]
 * interface:
 *   signature: i64@rax sub_1403ce730(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403ce730 sub_1403ce730 (11 bytes)
// likely: the result (heuristic)
void *sub_1403ce730(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 5;
    return a2;
}
