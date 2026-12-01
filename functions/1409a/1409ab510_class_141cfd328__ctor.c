/* class_141cfd328::class_141cfd328 @ 0x1409ab510
 * name: class_141cfd328::class_141cfd328 (vtable); C name class_141cfd328__ctor
 * 81 bytes, 1 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141cfd328 g_141cfd328 stored
 * constructor candidate of class_141cfd328 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141cfd328__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfd328; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32 */

// 0x1409ab510 class_141cfd328__ctor (81 bytes)
// likely: the result (heuristic)
struct class_141cfd328 *class_141cfd328__ctor(struct class_141cfd328 *this)
{
    this->f0x8_32 = 3;
    this->vt = (void *)&g_141cfd328;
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
    return this;
}
