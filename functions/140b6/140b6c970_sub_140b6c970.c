/* sub_140b6c970 @ 0x140b6c970
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d5a4d0 slot 102, class_141d5ab70 slot 102, class_141d5df70 slot 102
 * vtable slots:
 *   slot 102 of 0x141d5a4d0 vtable_141d5a4d0 [code]
 *   slot 102 of 0x141d5ab70 vtable_141d5ab70 [code]
 *   slot 102 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: i32@rax sub_140b6c970(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {r9}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b6c970 sub_140b6c970 (11 bytes)
// likely: the result (heuristic)
int32_t sub_140b6c970(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    return a4 & 0x2000;
}
