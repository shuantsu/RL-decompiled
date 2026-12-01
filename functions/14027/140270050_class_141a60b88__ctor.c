/* class_141a60b88::class_141a60b88 @ 0x140270050
 * name: class_141a60b88::class_141a60b88 (vtable); C name class_141a60b88__ctor
 * 227 bytes, 1 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a60b88 g_141a60b88 stored
 * constructor candidate of class_141a60b88 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a60b88__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60b88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_64, f0x2c_64, f0x34_32, f0x38_64, f0x40_64, f0x48_64, f0xb0_32, f0xb4_32, f0xb8_64, f0xc0_32, f0xc4_32, f0xc8_64, f0xd0_64, … (28 in all) */

// 0x140270050 class_141a60b88__ctor (227 bytes)
// likely: the result (heuristic)
struct class_141a60b88 *class_141a60b88__ctor(struct class_141a60b88 *this)
{
    this->f0xb0_32 = 0x3f800000;
    this->vt = (void *)&g_141a60b88;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0x104_32 = 0;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x2c_64 = 0;
    this->f0x34_32 = 0;
    this->f0xb4_32 = 0x3f800000;
    this->f0xb8_64 = 0x3f800000;
    this->f0xc4_32 = 0x5d5e0b6b;
    this->f0xe8_32 = 1;
    this->f0xec_64 = 0xffffffffffffffff;
    this->f0xf4_64 = 1;
    this->f0xfc_64 = 0x3f000000;
    this->f0x108_32 = 1;
    this->f0x118_64 = 0x3f800000;
    this->f0x10_64 = 0x3f800000;
    this->f0x24_64 = 0x3f800000;
    this->f0x38_64 = 0x3f800000;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    return this;
}
