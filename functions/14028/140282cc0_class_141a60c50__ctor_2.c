/* class_141a60c50::class_141a60c50 (2) @ 0x140282cc0
 * name: class_141a60c50::class_141a60c50 (2) (vtable); C name class_141a60c50__ctor_2
 * 64 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a60c50 g_141a60c50 stored
 * constructor candidate of class_141a60c50 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a60c50__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60c50; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x20_32, f0x24_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32 */

// 0x140282cc0 class_141a60c50__ctor_2 (64 bytes)
// likely: the result (heuristic)
struct class_141a60c50 *class_141a60c50__ctor_2(struct class_141a60c50 *this)
{
    this->f0x8_32 = 35;
    this->vt = (void *)&g_141a60c50;
    this->f0x10_64 = 0;
    this->f0x20_32 = 0x3f800000;
    this->f0x24_32 = 0x3f800000;
    this->f0x28_64 = 0x3f800000;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0x3d23d70a;
    return this;
}
