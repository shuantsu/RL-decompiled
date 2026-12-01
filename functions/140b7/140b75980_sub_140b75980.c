/* sub_140b75980 @ 0x140b75980
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d5d890 slot 1, class_141d5d890 slot 10, class_141d5da40 slot 1, class_141d5da40 slot 10, class_141d5dbf0 slot 1, class_141d5dbf0 slot 10, class_141d5f440 slot 1
 * vtable slots:
 *   slot 1 of 0x141d5d890 vtable_141d5d890 [code]
 *   slot 10 of 0x141d5d890 vtable_141d5d890 [code]
 *   slot 1 of 0x141d5da40 vtable_141d5da40 [code]
 *   slot 10 of 0x141d5da40 vtable_141d5da40 [code]
 *   slot 1 of 0x141d5dbf0 vtable_141d5dbf0 [code]
 *   slot 10 of 0x141d5dbf0 vtable_141d5dbf0 [code]
 *   slot 1 of 0x141d5f440 vtable_141d5f440 [code]
 * interface:
 *   signature: i64@rax sub_140b75980(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b75980 sub_140b75980 (17 bytes)
// likely: the result (heuristic)
uint64_t sub_140b75980(uint64_t a1)
{
    return a1 == 0 ? 0 : a1 + 144;
}
