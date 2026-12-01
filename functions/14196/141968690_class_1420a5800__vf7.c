/* class_1420a5800::vf7 @ 0x141968690
 * name: class_1420a5800::vf7 (vtable); C name class_1420a5800__vf7
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5800 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x1420a5800 vtable_1420a5800 [code]
 * interface:
 *   signature: void class_1420a5800__vf7(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm1, xmm2}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0x9c_32, f0xa0_32 */

// 0x141968690 class_1420a5800__vf7 (17 bytes)
void class_1420a5800__vf7(struct class_1420a5800 *this, float a2, float a3)
{
    this->f0x9c_32 = as_u32(a2);
    this->f0xa0_32 = as_u32(a3);
    return;
}
