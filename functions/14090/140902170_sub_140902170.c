/* sub_140902170 @ 0x140902170
 * 14 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ce3a08 slot 5, class_141ce3a70 slot 5, class_141ce3ad8 slot 5, class_141ce3b40 slot 5, class_141ce3b78 slot 5, class_141ce3bb0 slot 5, class_141ce3be8 slot 5, class_141ce3c50 slot 5, … (36 in all)
 * vtable slots:
 *   slot 5 of 0x141ce3a08 vtable_141ce3a08 [code]
 *   slot 5 of 0x141ce3a70 vtable_141ce3a70 [code]
 *   slot 5 of 0x141ce3ad8 vtable_141ce3ad8 [code]
 *   slot 5 of 0x141ce3b40 vtable_141ce3b40 [code]
 *   slot 5 of 0x141ce3b78 vtable_141ce3b78 [code]
 *   slot 5 of 0x141ce3bb0 vtable_141ce3bb0 [code]
 *   slot 5 of 0x141ce3be8 vtable_141ce3be8 [code]
 *   slot 5 of 0x141ce3c50 vtable_141ce3c50 [code]
 *   slot 5 of 0x141ce3cb8 vtable_141ce3cb8 [code]
 *   slot 5 of 0x141ce3cf0 vtable_141ce3cf0 [code]
 *   slot 5 of 0x141ce3d28 vtable_141ce3d28 [code]
 *   slot 5 of 0x141ce3d60 vtable_141ce3d60 [code]
 *   slot 5 of 0x141ce3dc8 vtable_141ce3dc8 [code]
 *   slot 5 of 0x141ce3e00 vtable_141ce3e00 [code]
 *   slot 5 of 0x141ce3e38 vtable_141ce3e38 [code]
 *   slot 5 of 0x141ce3e70 vtable_141ce3e70 [code]
 * interface:
 *   signature: i64@rax sub_140902170(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140543960 at 0x140543997, through class_141b7b080::vf5 (vf5__purecall)
 */
// 0x140902170 sub_140902170 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_140902170(uint64_t a1)
{
    return a1 == 0 ? 0 : a1 + 8;
}
