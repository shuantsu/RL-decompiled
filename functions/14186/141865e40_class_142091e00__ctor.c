/* class_142091e00::class_142091e00 @ 0x141865e40
 * name: class_142091e00::class_142091e00 (vtable); C name class_142091e00__ctor
 * 68 bytes, 1 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142091e00 g_142091e00 stored
 * constructor candidate of class_142091e00 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142091e00__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091e00; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x40_64, f0x4c_32, f0x54_32, f0x58_64, f0x60_64, f0x68_64, f0x70_8 */

// 0x141865e40 class_142091e00__ctor (68 bytes)
// likely: the result (heuristic)
struct class_142091e00 *class_142091e00__ctor(struct class_142091e00 *this, uint64_t a2, uint32_t a3)
{
    this->f0x8_32 = 0xffffffff;
    this->vt = (void *)&g_142091e00;
    this->f0xc_32 = a3;
    this->f0x10_64 = a2;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x40_64 = 0;
    this->f0x4c_32 = 0;
    this->f0x54_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_8 = 0;
    return this;
}
