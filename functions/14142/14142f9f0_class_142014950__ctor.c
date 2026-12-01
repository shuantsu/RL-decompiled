/* class_142014950::class_142014950 @ 0x14142f9f0
 * name: class_142014950::class_142014950 (vtable); C name class_142014950__ctor
 * 145 bytes, 1 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142014950 g_142014950 stored
 * constructor candidate of class_142014950 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142014950__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014950; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, … (25 in all) */

// 0x14142f9f0 class_142014950__ctor (145 bytes)
// likely: the result (heuristic)
struct class_142014950 *class_142014950__ctor(struct class_142014950 *this, void *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_142014950;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x10_64 = (uint64_t)a2;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x38_64 = (uint64_t)a2;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x60_64 = (uint64_t)a2;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0x78_64 = (uint64_t)a2;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xa0_64 = (uint64_t)a2;
    this->f0xc8_32 = 0;
    return this;
}
