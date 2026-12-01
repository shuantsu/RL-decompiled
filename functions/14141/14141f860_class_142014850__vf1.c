/* class_142014850::vf1 @ 0x14141f860
 * name: class_142014850::vf1 (vtable); C name class_142014850__vf1
 * 950 bytes, 1 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141fc03 sub_14139e5d0
 * tail calls:
 *   sub_14139e5d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014850 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142014850 vtable_142014850 [code]
 * interface:
 *   signature: i32@rax class_142014850__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x23_8, f0x30_64, f0x38_64, f0x40_32, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_32, f0xa8_64, … (135 in all) */

struct s_14139e5d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14141f860 class_142014850__vf1 (950 bytes)
// likely: the result (heuristic)
int32_t class_142014850__vf1(struct class_142014850 *this)
{
    this->f0x210_32 = 0xf149f2ca;
    this->f0x98_32 = 0;
    this->f0x23_8 = 0;
    this->f0x40_32 = 0;
    this->f0x214_32 = 0x7149f2ca;
    this->f0x218_32 = 0x7149f2ca;
    this->f0x21c_32 = 0xf149f2ca;
    this->f0x220_32 = 0xf149f2ca;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x60_64 = 0;
    this->f0x58_64 = 0;
    this->f0x50_64 = 0;
    this->f0x68_64 = 0;
    this->f0x88_64 = 0;
    this->f0x80_64 = 0;
    this->f0x78_64 = 0;
    this->f0x90_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x120_64 = 0;
    this->f0x118_64 = 0;
    this->f0x110_64 = 0;
    this->f0x128_64 = 0;
    this->f0x148_64 = 0;
    this->f0x140_64 = 0;
    this->f0x138_64 = 0;
    this->f0x150_64 = 0;
    this->f0x170_64 = 0;
    this->f0x168_64 = 0;
    this->f0x160_64 = 0;
    this->f0x178_64 = 0;
    this->f0x198_64 = 0;
    this->f0x190_64 = 0;
    this->f0x188_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x240_64 = 0;
    this->f0x238_64 = 0;
    this->f0x230_64 = 0;
    this->f0x248_64 = 0;
    this->f0x268_64 = 0;
    this->f0x260_64 = 0;
    this->f0x258_64 = 0;
    this->f0x270_64 = 0;
    this->f0x290_64 = 0;
    this->f0x288_64 = 0;
    this->f0x280_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x308_64 = 0;
    this->f0x300_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x310_64 = 0;
    this->f0x330_64 = 0;
    this->f0x328_64 = 0;
    this->f0x320_64 = 0;
    this->f0x338_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_64 = 0;
    this->f0x370_64 = 0;
    this->f0x368_64 = 0;
    this->f0x360_64 = 0;
    this->f0x378_64 = 0;
    this->f0x388_64 = 0;
    this->f0x398_64 = 0;
    this->f0x390_64 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3f8_64 = 0;
    this->f0x3f0_64 = 0;
    this->f0x3e8_64 = 0;
    this->f0x400_64 = 0;
    this->f0x420_64 = 0;
    this->f0x418_64 = 0;
    this->f0x410_64 = 0;
    this->f0x428_64 = 0;
    this->f0x438_64 = 0;
    this->f0x440_64 = 0;
    this->f0x460_64 = 0;
    this->f0x458_64 = 0;
    this->f0x450_64 = 0;
    this->f0x468_64 = 0;
    this->f0x488_64 = 0;
    this->f0x480_64 = 0;
    this->f0x478_64 = 0;
    this->f0x490_64 = 0;
    this->f0x4b0_64 = 0;
    this->f0x4a8_64 = 0;
    this->f0x4a0_64 = 0;
    this->f0x4b8_64 = 0;
    this->f0x4d8_64 = 0;
    this->f0x4d0_64 = 0;
    this->f0x4c8_64 = 0;
    this->f0x4e0_64 = 0;
    this->f0x500_64 = 0;
    this->f0x4f8_64 = 0;
    this->f0x4f0_64 = 0;
    this->f0x508_64 = 0;
    this->f0x528_64 = 0;
    this->f0x520_64 = 0;
    this->f0x518_64 = 0;
    this->f0x530_64 = 0;
    this->f0x550_64 = 0;
    this->f0x548_64 = 0;
    this->f0x540_64 = 0;
    this->f0x558_64 = 0;
    sub_14139e5d0(this->f0x8_64);
    return sub_14139e5d0(this->f0x10_64);
}
