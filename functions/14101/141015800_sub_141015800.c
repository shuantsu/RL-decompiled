/* sub_141015800 @ 0x141015800
 * 7 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1be88 slot 6, class_141f1bec8 slot 6
 * vtable slots:
 *   slot 6 of 0x141f1be88 vtable_141f1be88 [code]
 *   slot 6 of 0x141f1bec8 vtable_141f1bec8 [code]
 * interface:
 *   signature: i8@rax sub_141015800(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141015800 sub_141015800 (7 bytes)
// likely: the result (heuristic)
int8_t sub_141015800(uint64_t a1, int32_t a2)
{
    return a2 < 2;
}
