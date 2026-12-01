/* class_142014750::class_142014750 @ 0x141417cc0
 * name: class_142014750::class_142014750 (vtable); C name class_142014750__ctor
 * 76 bytes, 1 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142014750 g_142014750 stored
 * constructor candidate of class_142014750 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142014750__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i16 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014750; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_16, f0x52_16, f0x54_32, f0x58_64, f0x60_64, f0x68_64 */

// 0x141417cc0 class_142014750__ctor (76 bytes)
// likely: the result (heuristic)
struct class_142014750 *class_142014750__ctor(struct class_142014750 *this, void *a2, uint64_t a3, uint16_t a4)
{
    this->f0x28_64 = (uint64_t)a2;
    this->vt = (void *)&g_142014750;
    this->f0x20_64 = 0;
    this->f0x38_64 = 0;
    this->f0x30_64 = a3;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_16 = 0;
    this->f0x58_64 = 0;
    this->f0x52_16 = a4;
    this->f0x54_32 = 0x7e0000;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x18_64 = 0;
    this->f0x10_64 = 0;
    return this;
}
