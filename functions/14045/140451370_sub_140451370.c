/* sub_140451370 @ 0x140451370
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f5bc0 g_1424f5bc0 addr
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8bcf8 slot 10, class_141c2a228 slot 10
 * vtable slots:
 *   slot 10 of 0x141b8bcf8 vtable_141b8bcf8 [code]
 *   slot 10 of 0x141c2a228 vtable_141c2a228 [code]
 *   slot 10 of 0x141d23f98 vtable_141d23f98 [code]
 * interface:
 *   signature: i64@rax sub_140451370()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140451370 sub_140451370 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140451370(void)
{
    return (uint64_t)&g_1424f5bc0;
}
