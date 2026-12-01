/* class_141ce1b48::class_141ce1b48 @ 0x1408ed820
 * name: class_141ce1b48::class_141ce1b48 (vtable); C name class_141ce1b48__ctor
 * 643 bytes, 1 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0090, unwind sub_1419d00b0, unwind sub_1419d00d0, unwind sub_1419d00f0, unwind sub_1419d0110, unwind sub_1419d0130, unwind sub_1419d0150, unwind sub_1419d0170 (+17)
 * calls:
 *   0x1408ed829 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce1b48 g_141ce1b48 stored
 * constructor candidate of class_141ce1b48 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ce1b48__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xc8_64, f0xd0_64, f0xe0_64, f0xe8_64, f0x100_64, f0x108_64, f0x110_64, f0x120_64, f0x128_32, f0x130_64, … (90 in all) */

// 0x1408ed820 class_141ce1b48__ctor (643 bytes)
// likely: the result (heuristic)
struct class_141ce1b48 *class_141ce1b48__ctor(struct class_141ce1b48 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141ce1b48;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x218_64 = 0;
    this->f0x220_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3e8_64 = 0;
    this->f0x3f0_64 = 0;
    this->f0x3f8_64 = 0;
    this->f0x400_64 = 0;
    this->f0x408_64 = 0;
    this->f0x410_64 = 0;
    this->f0x418_64 = 0;
    this->f0x420_64 = 0;
    this->f0x428_64 = 0;
    this->f0x430_64 = 0;
    this->f0x438_64 = 0;
    this->f0x440_64 = 0;
    this->f0x448_64 = 0;
    this->f0x450_64 = 0;
    this->f0x458_64 = 0;
    this->f0x460_64 = 0;
    this->f0x468_64 = 0;
    this->f0x4c0_64 = 0;
    this->f0x4c8_64 = 0;
    this->f0x4d0_64 = 0;
    this->f0x4d8_64 = 0;
    this->f0x4e4_32 = 0;
    return this;
}
