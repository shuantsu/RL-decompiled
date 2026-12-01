/* class_141f1f330::class_141f1f330 @ 0x141057c00
 * name: class_141f1f330::class_141f1f330 (vtable); C name class_141f1f330__ctor
 * 58 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f1f330 g_141f1f330 stored
 * constructor candidate of class_141f1f330 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1f330__ctor(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_16, f0x12_16, f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

// 0x141057c00 class_141f1f330__ctor (58 bytes)
// likely: the result (heuristic)
struct class_141f1f330 *class_141f1f330__ctor(struct class_141f1f330 *this, uint16_t a2)
{
    uint32_t v1;

    this->f0x10_16 = a2;
    this->vt = (void *)&g_141f1f330;
    v1 = (uint32_t)a2 * 0xc350;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x8_32 = v1;
    this->f0xc_32 = v1;
    this->f0x12_16 = a2;
    return this;
}
