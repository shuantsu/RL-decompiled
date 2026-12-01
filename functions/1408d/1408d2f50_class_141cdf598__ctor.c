/* class_141cdf598::class_141cdf598 @ 0x1408d2f50
 * name: class_141cdf598::class_141cdf598 (vtable); C name class_141cdf598__ctor
 * 368 bytes, 1 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf990, unwind sub_1419cf9b0, unwind sub_1419cf9d0, unwind sub_1419cf9f0, unwind sub_1419cfa10, unwind sub_1419cfa30, unwind sub_1419cfa50, unwind sub_1419cfa70 (+9)
 * calls:
 *   0x1408d2f59 class_141b842f8::class_141b842f8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cdf598 g_141cdf598 stored
 *   0x141cdfb20 g_141cdfb20 stored
 * constructor candidate of class_141cdf598 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141cdf598__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x2e8_64, f0x328_64, f0x330_64, f0x338_64, f0x340_64, f0x348_64, f0x350_64, … (47 in all) */

// 0x1408d2f50 class_141cdf598__ctor (368 bytes)
// likely: the result (heuristic)
struct class_141cdf598 *class_141cdf598__ctor(struct class_141cdf598 *this)
{
    class_141b842f8__ctor((struct class_141b842f8 *)this);
    this->vt = (void *)&g_141cdf598;
    this->class_141b7b080_base.vt = (void *)&g_141cdfb20;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_64 = 0;
    this->f0x358_64 = 0;
    this->f0x360_64 = 0;
    this->f0x370_64 = 0;
    this->f0x378_64 = 0;
    this->f0x380_64 = 0;
    this->f0x388_64 = 0;
    this->f0x3f8_64 = 0;
    this->f0x400_64 = 0;
    this->f0x418_64 = 0;
    this->f0x420_64 = 0;
    this->f0x428_64 = 0;
    this->f0x438_64 = 0;
    this->f0x440_32 = 0;
    this->f0x5b0_64 = 0;
    this->f0x5b8_64 = 0;
    this->f0x5c0_64 = 0;
    this->f0x5c8_64 = 0;
    this->f0x5d0_64 = 0;
    this->f0x5d8_64 = 0;
    this->f0x5e8_64 = 0;
    this->f0x5f0_64 = 0;
    this->f0x600_64 = 0;
    this->f0x608_64 = 0;
    this->f0x610_64 = 0;
    this->f0x618_64 = 0;
    this->f0x620_64 = 0;
    this->f0x628_64 = 0;
    this->f0x690_64 = 0;
    this->f0x698_64 = 0;
    this->f0x6a0_64 = 0;
    this->f0x6a8_64 = 0;
    return this;
}
