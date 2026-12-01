/* sub_1403c9c80 @ 0x1403c9c80
 * 7 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b69fb0 slot 93, class_141b76d38 slot 93, class_141b770a8 slot 93
 * vtable slots:
 *   slot 93 of 0x141b69fb0 vtable_141b69fb0 [code]
 *   slot 93 of 0x141b76d38 vtable_141b76d38 [code]
 *   slot 93 of 0x141b770a8 vtable_141b770a8 [code]
 * interface:
 *   signature: void sub_1403c9c80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf94 at 0x1403c9a24, through class_141a8bc00::vf93
 */
// 0x1403c9c80 sub_1403c9c80 (7 bytes)
// likely: that there is no result (heuristic)
void sub_1403c9c80(uint64_t a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = *(uint64_u *)a3;
    return;
}
