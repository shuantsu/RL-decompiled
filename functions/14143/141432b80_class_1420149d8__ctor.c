/* class_1420149d8::class_1420149d8 @ 0x141432b80
 * name: class_1420149d8::class_1420149d8 (vtable); C name class_1420149d8__ctor
 * 214 bytes, 1 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1420149d8 g_1420149d8 stored
 * constructor candidate of class_1420149d8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420149d8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_64, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_8, f0x40_64, f0x48_64, f0x50_64, f0x58_64, … (31 in all) */

// 0x141432b80 class_1420149d8__ctor (214 bytes)
// likely: the result (heuristic)
struct class_1420149d8 *class_1420149d8__ctor(struct class_1420149d8 *this, void *a2)
{
    this->f0x8_32 = 2;
    this->vt = (void *)&g_1420149d8;
    this->f0x24_32 = 0;
    this->f0x38_8 = 0;
    this->f0xc_32 = 2;
    this->f0x10_32 = 2;
    this->f0x14_32 = 0x40400000;
    this->f0x18_32 = 1;
    this->f0x1c_64 = 1;
    this->f0x28_32 = 0x3f000000;
    this->f0x2c_32 = 0x3f000000;
    this->f0x30_32 = 0x3f800000;
    this->f0x34_32 = 0x3c23d70a;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x40_64 = (uint64_t)a2;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x68_64 = (uint64_t)a2;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0x90_64 = (uint64_t)a2;
    this->f0xc8_32 = 0x7149f2ca;
    this->f0xcc_32 = 0x7149f2ca;
    this->f0xd0_32 = 0xf149f2ca;
    this->f0xd4_32 = 0xf149f2ca;
    return this;
}
