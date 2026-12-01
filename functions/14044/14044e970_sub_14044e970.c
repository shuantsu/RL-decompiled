/* sub_14044e970 @ 0x14044e970
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8deb0 slot 113, class_141b8e7e0 slot 113, class_141b90638 slot 113, class_141bd6178 slot 113, class_141bd65c8 slot 113, class_141bd6a58 slot 113, class_141d5a040 slot 113, class_14200cf98 slot 26
 * vtable slots:
 *   slot 113 of 0x141b8deb0 vtable_141b8deb0 [code]
 *   slot 113 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 113 of 0x141b90638 vtable_141b90638 [code]
 *   slot 113 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 113 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 113 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 113 of 0x141d5a040 vtable_141d5a040 [code]
 *   slot 26 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i64@rax sub_14044e970(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14044e970 sub_14044e970 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_14044e970(uint64_t a1)
{
    return a1 + 144;
}
