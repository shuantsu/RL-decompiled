/* sub_141051f20 @ 0x141051f20
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1e680 slot 15, class_14200ed30 slot 1, class_14201e9e8 slot 2
 * vtable slots:
 *   slot 15 of 0x141f1e680 vtable_141f1e680 [code]
 *   slot 1 of 0x14200ed30 vtable_14200ed30 [code]
 *   slot 2 of 0x14201ea30 vtable_14201ea30 [code]
 * interface:
 *   signature: i32@rax sub_141051f20()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf79 at 0x140fbe62e, through class_141f17d80::vf15 (vf15__purecall)
 */
// 0x141051f20 sub_141051f20 (6 bytes)
// likely: the result (heuristic)
int32_t sub_141051f20(void)
{
    return 10;
}
