/* sub_140ac09f0 @ 0x140ac09f0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d30260 slot 8, class_141d30260 slot 12, class_141d302f0 slot 8, class_141d302f0 slot 12
 * vtable slots:
 *   slot 8 of 0x141d30260 vtable_141d30260 [code]
 *   slot 12 of 0x141d30260 vtable_141d30260 [code]
 *   slot 8 of 0x141d302f0 vtable_141d302f0 [code]
 *   slot 12 of 0x141d302f0 vtable_141d302f0 [code]
 * interface:
 *   signature: i64@rax sub_140ac09f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d301d8::vf5 at 0x140b33291, through class_141d301d8::vf12 (vf12_Bytes)
 * virtual caller (likely): class_141d2e8d8::vf13 at 0x140b35a07, through class_141d2e8d8::vf8 (vf8__purecall)
 */
// 0x140ac09f0 sub_140ac09f0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140ac09f0(uint64_t a1)
{
    return a1 + 208;
}
