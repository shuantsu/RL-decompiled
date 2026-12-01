/* class_142051af8::class_142051af8 @ 0x1416121b0
 * name: class_142051af8::class_142051af8 (vtable); C name class_142051af8__ctor
 * 231 bytes, 1 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142051ad8 g_142051ad8 stored
 *   0x142051af8 g_142051af8 stored
 * constructor candidate of class_142051af8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142051af8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051af8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x58_64, f0x60_64, f0x78_32, f0x80_64, f0x88_64, f0x90_32, f0x94_8, … (29 in all) */

// 0x1416121b0 class_142051af8__ctor (231 bytes)
// likely: the result (heuristic)
struct class_142051af8 *class_142051af8__ctor(struct class_142051af8 *this)
{
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->f0x78_32 = 1;
    this->f0x60_64 = 0;
    this->f0x58_64 = (uint64_t)&g_142051ad8;
    this->f0x88_64 = 0;
    this->f0x94_8 = 0;
    this->f0x98_64 = 0;
    this->f0x80_64 = (uint64_t)&this->f0x58_64;
    this->f0xa0_64 = 0;
    this->f0x90_32 = 2;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->vt = (void *)&g_142051af8;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xdc_64 = 10;
    this->f0xe4_8 = 0;
    this->f0xcc_64 = 0;
    this->f0xac_32 = 1000;
    this->f0xc8_32 = 1000;
    this->f0xd4_32 = 5;
    this->f0xd8_32 = 5;
    return this;
}
