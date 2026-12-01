/* class_141f172f8::class_141f172f8 @ 0x140fa3c70
 * name: class_141f172f8::class_141f172f8 (vtable); C name class_141f172f8__ctor
 * 114 bytes, 3 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f172f8 g_141f172f8 stored
 * constructor candidate of class_141f172f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f172f8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f172f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x20_8, f0x21_32, f0x25_32, f0x29_32, f0x2d_16, f0x2f_8, f0x30_64, f0x38_64, f0x40_32, f0x40_64, f0x50_64, f0x58_64, … (17 in all) */

// 0x140fa3c70 class_141f172f8__ctor (114 bytes)
// likely: the result (heuristic)
struct class_141f172f8 *class_141f172f8__ctor(struct class_141f172f8 *this, void *a2)
{
    this->f0x10_64 = 0;
    this->f0x1c_32 = 0;
    this->f0x21_32 = 0;
    this->f0x25_32 = 0xff000000;
    this->f0x29_32 = 0;
    this->f0x2d_16 = 0;
    this->f0x2f_8 = 0;
    this->f0x8_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_8 = 255;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->vt = (void *)&g_141f172f8;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    if (this->f0x40_32 == 0) {
        *(uint128_u *)&this->f0x8_64 = *(uint128_u *)a2;
        *(uint128_u *)&this->f0x18_32 = *(uint128_u *)(a2 + 16);
        *(uint128_u *)((void *)this + 40) = *(uint128_u *)(a2 + 32);
    }
    return this;
}
