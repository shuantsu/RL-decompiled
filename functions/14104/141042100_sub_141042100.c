/* sub_141042100 @ 0x141042100
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d828 slot 18, class_141f1fb70 slot 10
 * vtable slots:
 *   slot 18 of 0x141f1d828 vtable_141f1d828 [code]
 *   slot 10 of 0x141f1fb70 vtable_141f1fb70 [code]
 * interface:
 *   signature: void sub_141042100(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141042100 sub_141042100 (7 bytes)
void sub_141042100(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0;
    return;
}
