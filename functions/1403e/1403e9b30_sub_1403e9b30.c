/* sub_1403e9b30 @ 0x1403e9b30
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e4bf40 slot 12, class_1420296e8 slot 20
 * vtable slots:
 *   slot 12 of 0x141e4bf40 vtable_141e4bf40 [code]
 *   slot 20 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax sub_1403e9b30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e9b30 sub_1403e9b30 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e9b30(uint64_t a1)
{
    return a1 + 88;
}
