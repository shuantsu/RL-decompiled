/* class_142014850::class_142014850 @ 0x14141f250
 * name: class_142014850::class_142014850 (vtable); C name class_142014850__ctor
 * 1239 bytes, 1 blocks, 183 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142014850 g_142014850 stored
 * constructor candidate of class_142014850 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142014850__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, … (178 in all) */

// 0x14141f250 class_142014850__ctor (1239 bytes)
// likely: the result (heuristic)
struct class_142014850 *class_142014850__ctor(struct class_142014850 *this, void *a2, void *a3)
{
    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_142014850;
    this->f0x18_64 = 0;
    this->f0x10_64 = (uint64_t)a3;
    this->f0x20_32 = 0x10000;
    this->f0x24_32 = 0xfffe;
    this->f0x28_64 = (uint64_t)a3;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = (uint64_t)a2;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = (uint64_t)a2;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_64 = (uint64_t)a2;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = (uint64_t)a2;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = (uint64_t)a2;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = (uint64_t)a2;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = (uint64_t)a2;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = (uint64_t)a2;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = (uint64_t)a2;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = (uint64_t)a2;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = (uint64_t)a2;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = (uint64_t)a2;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x210_32 = 0xf149f2ca;
    this->f0x214_32 = 0x7149f2ca;
    this->f0x218_32 = 0x7149f2ca;
    this->f0x21c_32 = 0xf149f2ca;
    this->f0x220_32 = 0xf149f2ca;
    this->f0x228_64 = (uint64_t)a2;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = (uint64_t)a2;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = (uint64_t)a2;
    this->f0x280_64 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = (uint64_t)a2;
    this->f0x2a8_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = (uint64_t)a3;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f0_64 = (uint64_t)a3;
    this->f0x2f8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x318_64 = (uint64_t)a3;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = (uint64_t)a3;
    this->f0x348_64 = 0;
    this->f0x350_64 = 0;
    this->f0x358_64 = (uint64_t)a3;
    this->f0x360_64 = 0;
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    this->f0x378_64 = 0;
    this->f0x380_64 = (uint64_t)a2;
    this->f0x388_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a0_32 = 0;
    this->f0x3a4_32 = 0xffffffff;
    this->f0x3a8_32 = 0;
    this->f0x3ac_32 = 0x3f000000;
    this->f0x3b0_8 = 1;
    this->f0x3b4_32 = 0x3c23d70a;
    this->f0x3b8_64 = (uint64_t)a2;
    this->f0x3c0_64 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3e0_64 = (uint64_t)a2;
    this->f0x3e8_64 = 0;
    this->f0x3f0_64 = 0;
    this->f0x3f8_64 = 0;
    this->f0x400_64 = 0;
    this->f0x408_64 = (uint64_t)a2;
    this->f0x410_64 = 0;
    this->f0x418_64 = 0;
    this->f0x420_64 = 0;
    this->f0x428_64 = 0;
    this->f0x430_64 = (uint64_t)a2;
    this->f0x438_64 = 0;
    this->f0x440_64 = 0;
    this->f0x448_64 = (uint64_t)a2;
    this->f0x450_64 = 0;
    this->f0x458_64 = 0;
    this->f0x460_64 = 0;
    this->f0x468_64 = 0;
    this->f0x470_64 = (uint64_t)a2;
    this->f0x478_64 = 0;
    this->f0x480_64 = 0;
    this->f0x488_64 = 0;
    this->f0x490_64 = 0;
    this->f0x498_64 = (uint64_t)a2;
    this->f0x4a0_64 = 0;
    this->f0x4a8_64 = 0;
    this->f0x4b0_64 = 0;
    this->f0x4b8_64 = 0;
    this->f0x4c0_64 = (uint64_t)a2;
    this->f0x4c8_64 = 0;
    this->f0x4d0_64 = 0;
    this->f0x4d8_64 = 0;
    this->f0x4e0_64 = 0;
    this->f0x4f0_64 = 0;
    this->f0x4f8_64 = 0;
    this->f0x500_64 = 0;
    this->f0x508_64 = 0;
    this->f0x4e8_64 = (uint64_t)a2;
    this->f0x518_64 = 0;
    this->f0x520_64 = 0;
    this->f0x528_64 = 0;
    this->f0x530_64 = 0;
    this->f0x510_64 = (uint64_t)a2;
    this->f0x540_64 = 0;
    this->f0x548_64 = 0;
    this->f0x550_64 = 0;
    this->f0x558_64 = 0;
    this->f0x538_64 = (uint64_t)a2;
    this->f0x560_32 = 0;
    return this;
}
