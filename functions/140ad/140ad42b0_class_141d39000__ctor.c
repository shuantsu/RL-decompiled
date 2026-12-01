/* class_141d39000::class_141d39000 @ 0x140ad42b0
 * name: class_141d39000::class_141d39000 (vtable); C name class_141d39000__ctor
 * 322 bytes, 1 blocks, 52 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d39000 g_141d39000 stored
 * constructor candidate of class_141d39000 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d39000__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39000; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x70_8, f0x74_64, … (47 in all) */

// 0x140ad42b0 class_141d39000__ctor (322 bytes)
// likely: the result (heuristic)
struct class_141d39000 *class_141d39000__ctor(struct class_141d39000 *this)
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x20_64 = 0;
    this->f0x18_64 = 0;
    this->f0x30_64 = 0;
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0x3f800000;
    this->f0x4c_32 = 0x3f800000;
    this->f0x50_64 = 0x3f800000;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->vt = (void *)&g_141d39000;
    this->f0x70_8 = 0;
    this->f0x74_64 = 0;
    this->f0x7c_64 = 1;
    this->f0x84_8 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0x9c_8 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0xffffffffffffffff;
    this->f0xd8_32 = 0xffffffff;
    this->f0xdc_32 = 1;
    this->f0xe0_32 = 1;
    this->f0xe4_32 = 1;
    this->f0xe8_64 = 1;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    return this;
}
