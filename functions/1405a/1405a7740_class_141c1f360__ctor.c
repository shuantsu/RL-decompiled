/* class_141c1f360::class_141c1f360 @ 0x1405a7740
 * name: class_141c1f360::class_141c1f360 (vtable); C name class_141c1f360__ctor
 * 125 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a7749 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141c1f360 g_141c1f360 stored
 *   0x141c1fb60 g_141c1fb60 stored
 * constructor candidate of class_141c1f360 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c1f360__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x2d8_64, f0x2e0_64, f0x2e8_32, f0x310_64, f0x318_64, f0x320_32, f0x370_64, f0x378_64, f0x380_32 */

// 0x1405a7740 class_141c1f360__ctor (125 bytes)
// likely: the result (heuristic)
struct class_141c1f360 *class_141c1f360__ctor(struct class_141c1f360 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b7eaa0;
    this->f0xd0_32 = 0;
    this->vt = (void *)&g_141c1f360;
    this->class_141c13cf8_base.vt = (void *)&g_141c1fb60;
    this->f0x2d8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_32 = 0;
    this->f0x310_64 = 0;
    this->f0x318_64 = 0;
    this->f0x320_32 = 0;
    this->f0x370_64 = 0;
    this->f0x378_64 = 0;
    this->f0x380_32 = 0;
    return this;
}
