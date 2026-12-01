/* class_141bf0010::class_141bf0010 @ 0x140546b50
 * name: class_141bf0010::class_141bf0010 (vtable); C name class_141bf0010__ctor
 * 64 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141bf0010 g_141bf0010 stored
 * constructor candidate of class_141bf0010 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141bf0010__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0010; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_32 */

// 0x140546b50 class_141bf0010__ctor (64 bytes)
// likely: the result (heuristic)
struct class_141bf0010 *class_141bf0010__ctor(struct class_141bf0010 *this)
{
    *(uint128_u *)this = 0;
    *(uint128_u *)&this->f0x10_64 = 0;
    *(uint128_u *)&this->f0x20_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->f0x28_64 = 0;
    this->vt = (void *)&g_141bf0010;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_32 = 0xffffffff;
    return this;
}
