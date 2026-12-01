/* class_141ed9a88::class_141ed9a88 @ 0x140ea0220
 * name: class_141ed9a88::class_141ed9a88 (vtable); C name class_141ed9a88__ctor
 * 131 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea0229 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141ed9a88 g_141ed9a88 stored
 *   0x141eda2b8 g_141eda2b8 stored
 *   0x141eda2d0 g_141eda2d0 stored
 * constructor candidate of class_141ed9a88 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ed9a88__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed9a88; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x538_32, f0x540_64, f0x558_32, f0x560_64, f0x568_64, f0x7c8_32, f0x7d0_64, f0x7e8_32, f0x7f0_64 */

// 0x140ea0220 class_141ed9a88__ctor (131 bytes)
// likely: the result (heuristic)
struct class_141ed9a88 *class_141ed9a88__ctor(struct class_141ed9a88 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b7eaa0;
    this->f0xd0_32 = 0;
    this->f0x538_32 = 0;
    this->f0x540_64 = 0;
    this->f0x558_32 = 0;
    this->f0x560_64 = 0;
    this->vt = (void *)&g_141ed9a88;
    this->class_141a62110_base.vt = (void *)&g_141eda2b8;
    this->f0x568_64 = (uint64_t)&g_141eda2d0;
    this->f0x7c8_32 = 0;
    this->f0x7d0_64 = 0;
    this->f0x7e8_32 = 0;
    this->f0x7f0_64 = 0;
    return this;
}
