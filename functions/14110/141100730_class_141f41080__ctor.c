/* class_141f41080::class_141f41080 @ 0x141100730
 * name: class_141f41080::class_141f41080 (vtable); C name class_141f41080__ctor
 * 53 bytes, 1 blocks, 14 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f41080 g_141f41080 stored
 * constructor candidate of class_141f41080 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f41080__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41080; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x64_32, f0x68_64, f0x70_64, f0x78_64, f0x80_8 */

// 0x141100730 class_141f41080__ctor (53 bytes)
// likely: the result (heuristic)
struct class_141f41080 *class_141f41080__ctor(struct class_141f41080 *this)
{
    this->vt = (void *)&g_141f41080;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x64_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_8 = 0;
    return this;
}
