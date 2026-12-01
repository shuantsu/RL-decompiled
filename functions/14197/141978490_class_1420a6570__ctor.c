/* class_1420a6570::class_1420a6570 @ 0x141978490
 * name: class_1420a6570::class_1420a6570 (vtable); C name class_1420a6570__ctor
 * 155 bytes, 1 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420a5d50 g_1420a5d50 stored
 *   0x1420a6570 g_1420a6570 stored
 *   0x1420a6580 g_1420a6580 stored
 * constructor candidate of class_1420a6570 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a6570__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a6570; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_32, f0x34_64, f0x3c_64, f0x44_32, f0x48_64, f0x50_32, f0x54_64, f0x5c_32, f0x60_64, f0x68_64, … (25 in all) */

// 0x141978490 class_1420a6570__ctor (155 bytes)
// likely: the result (heuristic)
struct class_1420a6570 *class_1420a6570__ctor(struct class_1420a6570 *this, uint64_t a2, uint32_t a3)
{
    this->f0x18_32 = 0x3f800000;
    this->f0x8_64 = 0;
    this->vt = (void *)&g_1420a6570;
    this->f0x20_64 = (uint64_t)&g_1420a6580;
    this->f0x10_64 = 0;
    this->f0x1c_32 = 0x3f800000;
    this->f0x28_64 = a2;
    this->f0x30_32 = a3;
    this->f0x34_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_8 = 0;
    this->f0x88_64 = (uint64_t)&this->f0x88_64;
    this->f0x90_64 = (uint64_t)&this->f0x88_64;
    this->f0x98_64 = (uint64_t)this;
    this->f0xa0_64 = (uint64_t)&g_1420a5d50;
    this->f0xa8_32 = 0;
    this->f0xac_8 = 1;
    this->f0x3c_64 = 0;
    this->f0x48_64 = 0;
    this->f0x44_32 = 0;
    this->f0x54_64 = 0;
    this->f0x50_32 = 0;
    this->f0x60_64 = 0;
    this->f0x5c_32 = 0;
    return this;
}
