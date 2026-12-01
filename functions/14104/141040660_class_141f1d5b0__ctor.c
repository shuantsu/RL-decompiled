/* class_141f1d5b0::class_141f1d5b0 @ 0x141040660
 * name: class_141f1d5b0::class_141f1d5b0 (vtable); C name class_141f1d5b0__ctor
 * 35 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f1d5b0 g_141f1d5b0 stored
 * constructor candidate of class_141f1d5b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1d5b0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d5b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x8_32, f0xc_64, f0x14_16 */

// 0x141040660 class_141f1d5b0__ctor (35 bytes)
// likely: the result (heuristic)
struct class_141f1d5b0 *class_141f1d5b0__ctor(struct class_141f1d5b0 *this)
{
    this->f0x8_8 = 0;
    this->f0x8_32 = this->f0x8_32 & 0xff;
    this->vt = (void *)&g_141f1d5b0;
    this->f0xc_64 = 0;
    this->f0x14_16 = 0;
    return this;
}
