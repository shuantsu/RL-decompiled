/* class_142090958::class_142090958 @ 0x141858d20
 * name: class_142090958::class_142090958 (vtable); C name class_142090958__ctor
 * 62 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142090958 g_142090958 stored
 * constructor candidate of class_142090958 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142090958__ctor(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090958; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_64, f0x24_64, f0x2c_64, f0x38_64, f0x40_16, f0x42_16, f0x48_64 */

// 0x141858d20 class_142090958__ctor (62 bytes)
// likely: the result (heuristic)
struct class_142090958 *class_142090958__ctor(struct class_142090958 *this, uint16_t a2)
{
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_64 = 0x3f800000;
    this->f0x24_64 = 0;
    this->f0x2c_64 = 0;
    this->f0x38_64 = 0;
    this->vt = (void *)&g_142090958;
    this->f0x48_64 = 0;
    this->f0x40_16 = a2;
    this->f0x42_16 = 0;
    return this;
}
