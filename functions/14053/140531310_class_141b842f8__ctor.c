/* class_141b842f8::class_141b842f8 @ 0x140531310
 * name: class_141b842f8::class_141b842f8 (vtable); C name class_141b842f8__ctor
 * 183 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140531319 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b842f8 g_141b842f8 stored
 * constructor candidate of class_141b842f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b842f8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xc8_32, f0x110_32, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x1a8_64, f0x1b0_64, f0x1e0_64, f0x1e8_64, f0x1f0_32, f0x1f4_64, f0x1fc_64, f0x204_32, … (20 in all) */

// 0x140531310 class_141b842f8__ctor (183 bytes)
// likely: the result (heuristic)
struct class_141b842f8 *class_141b842f8__ctor(struct class_141b842f8 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->f0x78_64 = 0;
    this->f0x70_64 = 0;
    this->vt = (void *)&g_141b842f8;
    this->f0xc8_32 = 0;
    this->f0x120_64 = 0;
    this->f0x118_64 = 0;
    this->f0x130_64 = 0;
    this->f0x128_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x110_32 = 0xffffffff;
    this->f0x1e0_64 = 0x3f800000;
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f4_64 = 0x3f800000;
    this->f0x1fc_64 = 0;
    this->f0x204_32 = 0;
    this->f0x208_64 = 0x3f800000;
    this->f0x210_64 = 0;
    this->f0x218_32 = 0;
    this->f0x21c_32 = 0x3f800000;
    return this;
}
