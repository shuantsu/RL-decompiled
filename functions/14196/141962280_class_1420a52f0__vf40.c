/* class_1420a52f0::vf40 @ 0x141962280
 * name: class_1420a52f0::vf40 (vtable); C name class_1420a52f0__vf40
 * 21 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a52f0 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: void class_1420a52f0__vf40(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm1}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x10c_32, f0x340_32 */

// 0x141962280 class_1420a52f0__vf40 (21 bytes)
void class_1420a52f0__vf40(struct class_1420a52f0 *this, float a2)
{
    this->f0x340_f32 = a2;
    this->f0x10c_f32 = a2 * a2;
    return;
}
