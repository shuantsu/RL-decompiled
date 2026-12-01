/* class_141ea65b8::class_141ea65b8 @ 0x140e9fea0
 * name: class_141ea65b8::class_141ea65b8 (vtable); C name class_141ea65b8__ctor
 * 103 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9fea9 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141ea65b8 g_141ea65b8 stored
 * constructor candidate of class_141ea65b8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ea65b8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea65b8; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x2c8_32, f0x2d0_64, f0x2e8_32, f0x2f0_64, f0x318_32, f0x320_64, f0x338_32, f0x340_64 */

// 0x140e9fea0 class_141ea65b8__ctor (103 bytes)
// likely: the result (heuristic)
struct class_141ea65b8 *class_141ea65b8__ctor(struct class_141ea65b8 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b7eaa0;
    this->f0xd0_32 = 0;
    this->f0x2c8_32 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2e8_32 = 0;
    this->f0x2f0_64 = 0;
    this->vt = (void *)&g_141ea65b8;
    this->f0x318_32 = 0;
    this->f0x320_64 = 0;
    this->f0x338_32 = 0;
    this->f0x340_64 = 0;
    return this;
}
