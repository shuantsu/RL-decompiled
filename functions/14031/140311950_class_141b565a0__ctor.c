/* class_141b565a0::class_141b565a0 @ 0x140311950
 * name: class_141b565a0::class_141b565a0 (vtable); C name class_141b565a0__ctor
 * 53 bytes, 1 blocks, 15 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b565a0 g_141b565a0 stored
 * constructor candidate of class_141b565a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b565a0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b565a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x30_32, f0x38_32, f0x40_64, f0x48_64, f0x50_64 */

// 0x140311950 class_141b565a0__ctor (53 bytes)
// likely: the result (heuristic)
struct class_141b565a0 *class_141b565a0__ctor(struct class_141b565a0 *this)
{
    this->vt = (void *)&g_141b565a0;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_32 = 0;
    this->f0x50_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    return this;
}
