/* class_141a60b38::class_141a60b38 @ 0x1402702d0
 * name: class_141a60b38::class_141a60b38 (vtable); C name class_141a60b38__ctor
 * 178 bytes, 1 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a60b38 g_141a60b38 stored
 * constructor candidate of class_141a60b38 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141a60b38__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60b38; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_64, f0x40_32, f0x48_8, f0x54_64, f0x60_64, f0x68_8, f0x74_64, f0x80_64, f0x88_8, f0x94_64, … (26 in all) */

// 0x1402702d0 class_141a60b38__ctor (178 bytes)
// likely: the result (heuristic)
struct class_141a60b38 *class_141a60b38__ctor(struct class_141a60b38 *this)
{
    this->f0x40_32 = 282;
    this->vt = (void *)&g_141a60b38;
    this->f0x48_8 = 0;
    this->f0x60_64 = 0;
    this->f0x54_64 = 0;
    this->f0x68_8 = 1;
    this->f0x80_64 = 0;
    this->f0x74_64 = 0;
    this->f0x88_8 = 1;
    this->f0xa0_64 = 0;
    this->f0x94_64 = 0;
    this->f0xa8_8 = 1;
    this->f0xc0_64 = 0;
    this->f0xb4_64 = 0;
    this->f0xc8_8 = 1;
    this->f0xd0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0xdc_64 = 0;
    this->f0xf0_8 = 1;
    this->f0xf8_32 = 0;
    this->f0x1c_32 = 0;
    this->f0x10_32 = 0xff7fffff;
    this->f0x14_32 = 0xff7fffff;
    this->f0x18_32 = 0xff7fffff;
    this->f0x20_32 = 0x7f7fffff;
    this->f0x24_32 = 0x7f7fffff;
    this->f0x28_64 = 0x7f7fffff;
    return this;
}
