/* class_142072798::class_142072798 @ 0x141763170
 * name: class_142072798::class_142072798 (vtable); C name class_142072798__ctor
 * 77 bytes, 1 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142072798 g_142072798 stored
 * constructor candidate of class_142072798 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142072798__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072798; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x5c_64, f0x64_64, f0x6c_32, f0x70_64, f0x78_64 */

// 0x141763170 class_142072798__ctor (77 bytes)
// likely: the result (heuristic)
struct class_142072798 *class_142072798__ctor(struct class_142072798 *this)
{
    this->vt = (void *)&g_142072798;
    this->f0x8_32 = 0x7f7fffff;
    this->f0xc_32 = 0x7f7fffff;
    this->f0x10_32 = 0x7f7fffff;
    this->f0x14_32 = 0xff7fffff;
    this->f0x18_32 = 0xff7fffff;
    this->f0x1c_32 = 0xff7fffff;
    this->f0x5c_64 = 0;
    this->f0x64_64 = 0;
    this->f0x6c_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    return this;
}
