/* sub_1413a2cc0 @ 0x1413a2cc0
 * 6 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200eef0 slot 1, class_14200f020 slot 2, class_14200f0a0 slot 2, class_14201d6d8 slot 2
 * vtable slots:
 *   slot 1 of 0x14200eef0 vtable_14200eef0 [code]
 *   slot 2 of 0x14200f020 vtable_14200f020 [code]
 *   slot 2 of 0x14200f0a0 vtable_14200f0a0 [code]
 *   slot 2 of 0x14201d720 vtable_14201d720 [code]
 * interface:
 *   signature: i32@rax sub_1413a2cc0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200ea30::vf3 at 0x141446440, through class_14200ea30::vf2 (vf2__purecall)
 */
// 0x1413a2cc0 sub_1413a2cc0 (6 bytes)
// likely: the result (heuristic)
int32_t sub_1413a2cc0(void)
{
    return 17;
}
