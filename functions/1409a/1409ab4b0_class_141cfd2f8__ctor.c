/* class_141cfd2f8::class_141cfd2f8 @ 0x1409ab4b0
 * name: class_141cfd2f8::class_141cfd2f8 (vtable); C name class_141cfd2f8__ctor
 * 88 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141cfd2f8 g_141cfd2f8 stored
 * constructor candidate of class_141cfd2f8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141cfd2f8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfd2f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32 */

// 0x1409ab4b0 class_141cfd2f8__ctor (88 bytes)
// likely: the result (heuristic)
struct class_141cfd2f8 *class_141cfd2f8__ctor(struct class_141cfd2f8 *this)
{
    this->f0x8_32 = 2;
    this->vt = (void *)&g_141cfd2f8;
    this->f0x14_64 = 0;
    this->f0x24_64 = 0;
    this->f0x34_64 = 0;
    this->f0xc_64 = 0x3f800000;
    this->f0x1c_64 = 0x3f800000;
    this->f0x2c_64 = 0x3f800000;
    this->f0x48_64 = 0;
    this->f0x40_64 = 0;
    this->f0x50_32 = 0x3f800000;
    this->f0x54_32 = 0x3f800000;
    this->f0x58_32 = 0x3f800000;
    return this;
}
