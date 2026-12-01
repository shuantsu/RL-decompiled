/* class_141e19ec0::class_141e19ec0 @ 0x140d14c00
 * name: class_141e19ec0::class_141e19ec0 (vtable); C name class_141e19ec0__ctor
 * 278 bytes, 1 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f20b0, unwind sub_1419f20c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141e19ec0 g_141e19ec0 stored
 * constructor candidate of class_141e19ec0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e19ec0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x48_64, f0x50_64, f0x58_64, f0x68_64, f0x70_32, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_32, … (42 in all) */

// 0x140d14c00 class_141e19ec0__ctor (278 bytes)
// likely: the result (heuristic)
struct class_141e19ec0 *class_141e19ec0__ctor(struct class_141e19ec0 *this)
{
    this->vt = (void *)&g_141e19ec0;
    this->f0x8_32 = 0xffffffff;
    this->f0xc_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_16 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_32 = 0x3f800000;
    this->f0x10c_32 = 1;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_32 = 0x3f800000;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    return this;
}
