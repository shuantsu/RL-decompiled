/* class_142009090::class_142009090 @ 0x141370630
 * name: class_142009090::class_142009090 (vtable); C name class_142009090__ctor
 * 106 bytes, 1 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142009090 g_142009090 stored
 * constructor candidate of class_142009090 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142009090__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142009090; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64 */

// 0x141370630 class_142009090__ctor (106 bytes)
// likely: the result (heuristic)
struct class_142009090 *class_142009090__ctor(struct class_142009090 *this, uint64_t a2)
{
    this->f0x10_64 = a2;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142009090;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = a2;
    this->f0x38_64 = (uint64_t)this;
    this->f0x40_64 = (uint64_t)&this->f0x40_64;
    this->f0x48_64 = (uint64_t)&this->f0x40_64;
    this->f0x50_64 = (uint64_t)&this->f0x50_64;
    this->f0x58_64 = (uint64_t)&this->f0x50_64;
    this->f0x60_64 = (uint64_t)&this->f0x60_64;
    this->f0x68_64 = (uint64_t)&this->f0x60_64;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    return this;
}
