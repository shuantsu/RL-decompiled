/* class_1420154a0::class_1420154a0 @ 0x141467650
 * name: class_1420154a0::class_1420154a0 (vtable); C name class_1420154a0__ctor
 * 159 bytes, 1 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420154a0 g_1420154a0 stored
 * constructor candidate of class_1420154a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420154a0__ctor(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420154a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_8, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x24_64, f0x28_64, f0x2c_32, f0x30_32, f0x34_8, f0x34_16, f0x35_16, f0x36_16, f0x37_32, … (18 in all) */

// 0x141467650 class_1420154a0__ctor (159 bytes)
// likely: the result (heuristic)
struct class_1420154a0 *class_1420154a0__ctor(struct class_1420154a0 *this, float a2, float a3, uint32_t a4)
{
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->f0x10_32 = 2;
    this->f0x14_8 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = 1;
    this->f0x20_32 = 0x42c80000;
    this->f0x24_64 = 0x42c80000;
    this->f0x2c_32 = 0;
    this->f0x30_32 = 0x3f800000;
    this->f0x35_16 = 0;
    this->f0x34_16 = 0;
    this->f0x37_32 = 255;
    this->f0x3b_8 = 0;
    this->f0x18_32 = this->f0x18_32 & 0xfffffffa;
    this->f0x18_32 = this->f0x18_32 | 2;
    this->vt = (void *)&g_1420154a0;
    this->f0x20_f32 = a2 * 20.0f;
    this->f0x24_f32 = a3 * 20.0f;
    this->f0x3c_64 = 0;
    this->f0x1c_32 = a4;
    this->f0x28_64 = 0;
    this->f0x36_16 = 0xffff;
    this->f0x34_8 = 0;
    this->f0x30_32 = 0x40000000;
    return this;
}
