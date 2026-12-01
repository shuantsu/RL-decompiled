/* class_1420a5800::class_1420a5800 @ 0x141968250
 * name: class_1420a5800::class_1420a5800 (vtable); C name class_1420a5800__ctor
 * 362 bytes, 1 blocks, 58 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 12 loads from read-only memory folded
 * globals:
 *   0x1420a5800 g_1420a5800 stored
 * constructor candidate of class_1420a5800 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a5800__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x30_64, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x80_32, … (39 in all) */

// 0x141968250 class_1420a5800__ctor (362 bytes)
// likely: the result (heuristic)
struct class_1420a5800 *class_1420a5800__ctor(struct class_1420a5800 *this, uint64_t a2, uint32_t a3)
{
    this->f0x8_64 = a2;
    this->vt = (void *)&g_1420a5800;
    this->f0x30_64 = 0;
    this->f0x10_32 = a3;
    this->f0x38_32 = 0;
    this->f0x3c_32 = 0;
    this->f0x40_32 = 0;
    this->f0x44_32 = 0;
    this->f0x48_32 = 0;
    this->f0x4c_32 = 0;
    this->f0x50_32 = 0;
    this->f0x54_32 = 0;
    this->f0x58_32 = 0;
    this->f0x5c_32 = 0;
    this->f0x60_32 = 0;
    this->f0x64_32 = 0;
    this->f0x8c_64 = 0;
    this->f0x94_32 = 0;
    this->f0x98_32 = 0x3f800000;
    this->f0x80_32 = 0;
    this->f0x84_32 = 0;
    this->f0x88_32 = 0;
    this->f0x9c_64 = 0;
    this->f0xa4_32 = 0x7f7fffff;
    this->f0xa8_64 = 0x7f7fffff;
    this->f0xbc_16 = 0;
    this->f0xbe_8 = 0;
    this->f0xc0_32 = 1;
    this->f0xc4_32 = 4;
    this->f0xc8_32 = 0x7f7fffff;
    this->f0xd0_64 = (uint64_t)&this->f0xd0_64;
    this->f0xd8_64 = (uint64_t)&this->f0xd0_64;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = (uint64_t)&this->f0xe8_64;
    this->f0xf0_64 = (uint64_t)&this->f0xe8_64;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0xffffffff;
    this->f0xb4_64 = 0;
    this->f0xb0_32 = 0;
    return this;
}
