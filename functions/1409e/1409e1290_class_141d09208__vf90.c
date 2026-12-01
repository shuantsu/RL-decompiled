/* class_141d09208::vf90 @ 0x1409e1290
 * name: class_141d09208::vf90 (vtable); C name class_141d09208__vf90
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d09208 (slot 90, introduced)
 * vtable slots:
 *   slot 90 of 0x141d09208 vtable_141d09208 [code]
 * interface:
 *   signature: void class_141d09208__vf90(i64 a0@rcx (unused), i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result proven]
 *   summary: reads {rdx, xmm2}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409e1290 class_141d09208__vf90 (9 bytes)
void class_141d09208__vf90(uint64_t a1, void *a2, float a3)
{
    *(float_u *)a2 = a3 + *(float_u *)a2;
    return;
}
