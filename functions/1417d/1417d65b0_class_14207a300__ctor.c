/* class_14207a300::class_14207a300 @ 0x1417d65b0
 * name: class_14207a300::class_14207a300 (vtable); C name class_14207a300__ctor
 * 363 bytes, 1 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd4e0, unwind sub_1419fd4ec, unwind sub_1419fd4ff
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14207a2e8 g_14207a2e8 stored
 *   0x14207a300 g_14207a300 stored
 * constructor candidate of class_14207a300 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_14207a300__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a300; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x3c_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x60_64, f0x68_64, f0x70_64, f0x78_64, … (37 in all) */

// 0x1417d65b0 class_14207a300__ctor (363 bytes)
// likely: the result (heuristic)
struct class_14207a300 *class_14207a300__ctor(struct class_14207a300 *this)
{
    this->f0x8_32 = 4;
    this->f0x2c_64 = 0x3f800000;
    this->f0xc_64 = 0x3f800000;
    this->f0x1c_64 = 0x3f800000;
    this->f0xc_64 = 0x3f800000;
    this->f0x1c_64 = 0x3f800000;
    this->f0x2c_64 = 0x3f800000;
    this->vt = (void *)&g_14207a300;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_64 = (uint64_t)&g_14207a2e8;
    this->f0xa8_32 = 0x3f800000;
    this->f0xac_32 = 0x3ca3d70a;
    this->f0xb0_32 = 0x40000000;
    this->f0xb4_32 = 0x3c23d70a;
    this->f0xb8_32 = 0x49742400;
    this->f0xc0_64 = (uint64_t)&g_14207a2e8;
    this->f0xc8_32 = 0x3f800000;
    this->f0xcc_32 = 0x3ca3d70a;
    this->f0xd0_32 = 0x40000000;
    this->f0xd4_32 = 0x3c23d70a;
    this->f0xd8_32 = 0x49742400;
    this->f0xc_64 = 0x3f800000;
    this->f0x14_64 = 0;
    this->f0x1c_64 = 0x3f800000;
    this->f0x24_64 = 0;
    this->f0x2c_64 = 0x3f800000;
    this->f0x34_64 = 0;
    this->f0x3c_64 = 0x120008;
    this->f0x48_64 = 0;
    this->f0x58_32 = 0xbf800000;
    this->f0x50_32 = 0x3f800000;
    this->f0x54_32 = 0xbf800000;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_32 = 0x3f800000;
    this->f0x8c_32 = 0x3f800000;
    this->f0xe0_64 = 0x3f800000;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    return this;
}
