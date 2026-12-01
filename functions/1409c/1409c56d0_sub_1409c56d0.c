/* sub_1409c56d0 @ 0x1409c56d0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422de600 g_1422de600 write 4
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d06980 slot 6, class_141d069b8 slot 6, class_141d069f0 slot 6, class_141d06a28 slot 6
 * vtable slots:
 *   slot 6 of 0x141d06980 vtable_141d06980 [code]
 *   slot 6 of 0x141d069b8 vtable_141d069b8 [code]
 *   slot 6 of 0x141d069f0 vtable_141d069f0 [code]
 *   slot 6 of 0x141d06a28 vtable_141d06a28 [code]
 * interface:
 *   signature: void sub_1409c56d0(i64 a0@rcx (unused), f32 a1@xmm1)  [parameters proven; result proven]
 *   summary: reads {xmm1}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409c56d0 sub_1409c56d0 (9 bytes)
void sub_1409c56d0(uint64_t a1, float a2)
{
    *(float_u *)&g_1422de600 = a2;
    return;
}
