/* class_141f1d380::class_141f1d380 @ 0x1410388b0
 * name: class_141f1d380::class_141f1d380 (vtable); C name class_141f1d380__ctor
 * 356 bytes, 1 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141038909 sub_1410370a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1d1b0 g_141f1d1b0 stored
 *   0x141f1d380 g_141f1d380 stored
 *   0x141f1d3f8 g_141f1d3f8 stored
 * constructor candidate of class_141f1d380 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1d380__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d380; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64, f0x20_64, f0x28_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_8, f0x68_64, f0x88_64, f0x90_32, f0x94_32, … (42 in all) */

// 0x1410388b0 class_141f1d380__ctor (356 bytes)
// likely: the result (heuristic)
struct class_141f1d380 *class_141f1d380__ctor(struct class_141f1d380 *this)
{
    uint8_t v1;

    this->f0x14_32 = 0xc5800000;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    v1 = this->f0x60_8 & 0xf9;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x60_8 = v1 | 1;
    this->vt = (void *)&g_141f1d1b0;
    this->f0x28_32 = 0;
    this->f0x68_64 = 0;
    sub_1410370a0((void *)this + 112);
    this->f0x98_8 = this->f0x98_8 & 0x80;
    this->f0x99_8 = this->f0x99_8 & 0xe0;
    this->f0x60_8 = this->f0x60_8 | 4;
    this->vt = (void *)&g_141f1d380;
    this->f0xb8_8 = 0;
    this->f0xb8_32 = this->f0xb8_32 & 0xff;
    this->f0xfc_8 = 0;
    this->f0xfc_32 = this->f0xfc_32 & 0xff;
    this->f0x144_8 = this->f0x144_8 & 0xfc;
    this->class_141f1a150_base.vt = (void *)&g_141f1d3f8;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0x3f800000;
    this->f0x94_32 = 0x3f800000;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf4_32 = 28;
    this->f0xf8_8 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x12c_32 = 28;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    return this;
}
