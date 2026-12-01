/* sub_140fd04c0 @ 0x140fd04c0
 * 9 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1a2b0 slot 5, class_141f1d1b0 slot 5, class_141f1d380 slot 5, class_141f1d828 slot 5
 * vtable slots:
 *   slot 5 of 0x141f1a2b0 vtable_141f1a2b0 [code]
 *   slot 5 of 0x141f1d2b0 vtable_141f1d2b0 [code]
 *   slot 5 of 0x141f1d3f8 vtable_141f1d3f8 [code]
 *   slot 5 of 0x141f1d828 vtable_141f1d828 [code]
 * interface:
 *   signature: i32@rax sub_140fd04c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd04c0 sub_140fd04c0 (9 bytes)
// likely: the result (heuristic)
int32_t sub_140fd04c0(uint64_t a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    return 0;
}
