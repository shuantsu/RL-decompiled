/* sub_140c1f7a0 @ 0x140c1f7a0
 * 11 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d83af8 slot 3, class_141d8c940 slot 3
 * vtable slots:
 *   slot 3 of 0x141d83af8 vtable_141d83af8 [code]
 *   slot 3 of 0x141d8c940 vtable_141d8c940 [code]
 * interface:
 *   signature: void sub_140c1f7a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c1f7a0 sub_140c1f7a0 (11 bytes)
// likely: that there is no result (heuristic)
void sub_140c1f7a0(void *a1, void *a2)
{
    *(uint128_u *)a2 = *(uint128_u *)(a1 + 8);
    return;
}
