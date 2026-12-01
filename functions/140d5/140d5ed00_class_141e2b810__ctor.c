/* class_141e2b810::class_141e2b810 @ 0x140d5ed00
 * name: class_141e2b810::class_141e2b810 (vtable); C name class_141e2b810__ctor
 * 646 bytes, 1 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5ed09 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2b810 g_141e2b810 stored
 * constructor candidate of class_141e2b810 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141e2b810__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2b810; /* likely: a class, its layout is in types.h; fields used here: f0x258_32, f0x260_64, f0x278_32, f0x280_64, f0x298_32, f0x2a0_64, f0x2b8_32, f0x2c0_64, f0x2d8_32, f0x2e0_64, f0x2f8_32, f0x300_64, f0x318_32, f0x320_64, f0x338_32, f0x340_64, … (94 in all) */

// 0x140d5ed00 class_141e2b810__ctor (646 bytes)
// likely: the result (heuristic)
struct class_141e2b810 *class_141e2b810__ctor(struct class_141e2b810 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141e2b810;
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    this->f0x278_32 = 0;
    this->f0x280_64 = 0;
    this->f0x298_32 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2b8_32 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2d8_32 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    this->f0x318_32 = 0;
    this->f0x320_64 = 0;
    this->f0x338_32 = 0;
    this->f0x340_64 = 0;
    this->f0x358_32 = 0;
    this->f0x360_64 = 0;
    this->f0x378_32 = 0;
    this->f0x380_64 = 0;
    this->f0x398_32 = 0;
    this->f0x3a0_64 = 0;
    this->f0x3b8_32 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3d8_32 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3f8_32 = 0;
    this->f0x400_64 = 0;
    this->f0x418_32 = 0;
    this->f0x420_64 = 0;
    this->f0x438_32 = 0;
    this->f0x440_64 = 0;
    this->f0x458_32 = 0;
    this->f0x460_64 = 0;
    this->f0x478_32 = 0;
    this->f0x480_64 = 0;
    this->f0x498_32 = 0;
    this->f0x4a0_64 = 0;
    this->f0x4b8_32 = 0;
    this->f0x4c0_64 = 0;
    this->f0x4d8_32 = 0;
    this->f0x4e0_64 = 0;
    this->f0x4f8_32 = 0;
    this->f0x500_64 = 0;
    this->f0x518_32 = 0;
    this->f0x520_64 = 0;
    this->f0x538_32 = 0;
    this->f0x540_64 = 0;
    this->f0x558_32 = 0;
    this->f0x560_64 = 0;
    this->f0x578_32 = 0;
    this->f0x580_64 = 0;
    this->f0x598_32 = 0;
    this->f0x5a0_64 = 0;
    this->f0x5b8_32 = 0;
    this->f0x5c0_64 = 0;
    this->f0x5d8_32 = 0;
    this->f0x5e0_64 = 0;
    this->f0x5f8_32 = 0;
    this->f0x600_64 = 0;
    this->f0x618_32 = 0;
    this->f0x620_64 = 0;
    this->f0x638_32 = 0;
    this->f0x640_64 = 0;
    this->f0x658_32 = 0;
    this->f0x660_64 = 0;
    this->f0x678_32 = 0;
    this->f0x680_64 = 0;
    this->f0x698_32 = 0;
    this->f0x6a0_64 = 0;
    this->f0x6b8_32 = 0;
    this->f0x6c0_64 = 0;
    this->f0x6d8_32 = 0;
    this->f0x6e0_64 = 0;
    this->f0x6f8_32 = 0;
    this->f0x700_64 = 0;
    this->f0x718_32 = 0;
    this->f0x720_64 = 0;
    this->f0x738_32 = 0;
    this->f0x740_64 = 0;
    this->f0x758_32 = 0;
    this->f0x760_64 = 0;
    this->f0x778_32 = 0;
    this->f0x780_64 = 0;
    this->f0x798_32 = 0;
    this->f0x7a0_64 = 0;
    this->f0x7b8_32 = 0;
    this->f0x7c0_64 = 0;
    this->f0x7d8_32 = 0;
    this->f0x7e0_64 = 0;
    this->f0x7f8_32 = 0;
    this->f0x800_64 = 0;
    this->f0x818_32 = 0;
    this->f0x820_64 = 0;
    return this;
}
