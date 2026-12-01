/* class_1420a2590::class_1420a2590 @ 0x1419043e0
 * name: class_1420a2590::class_1420a2590 (vtable); C name class_1420a2590__ctor
 * 1386 bytes, 1 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01140, unwind sub_141a01153, unwind sub_141a01166, unwind sub_141a01179, unwind sub_141a0118c, unwind sub_141a0119f, unwind sub_141a011b2, unwind sub_141a011c5 (+22)
 * calls:
 *   0x1419048f7 sub_141753c30
 *   0x14190493b sub_14190af60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a2590 g_1420a2590 stored
 * constructor candidate of class_1420a2590 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a2590__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x6c_32, f0x70_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, … (168 in all) */

struct class_14209a340; /* likely: a class, its layout is in types.h */

// 0x1419043e0 class_1420a2590__ctor (1386 bytes)
// likely: the result (heuristic)
struct class_1420a2590 *class_1420a2590__ctor(struct class_1420a2590 *this, struct class_14209a340 *a2, uint32_t a3)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a2590;
    this->f0x68_32 = 0x3c23d70a;
    this->f0x6c_32 = 0x3e4ccccd;
    this->f0x70_32 = 0x3f800000;
    this->f0x88_32 = 0;
    this->f0x8c_32 = 0x7f7fffff;
    this->f0x90_32 = 0x7f7fffff;
    this->f0x94_32 = 0x7f7fffff;
    this->f0x98_32 = 0xff7fffff;
    this->f0x9c_32 = 0xff7fffff;
    this->f0xa0_32 = 0xff7fffff;
    this->f0xa4_32 = 0x7f7fffff;
    this->f0xa8_32 = 0x7f7fffff;
    this->f0xac_32 = 0x7f7fffff;
    this->f0xb0_32 = 0xff7fffff;
    this->f0xb4_32 = 0xff7fffff;
    this->f0xb8_32 = 0xff7fffff;
    this->f0xbc_32 = 0x7f7fffff;
    this->f0xc0_32 = 0x7f7fffff;
    this->f0xc4_32 = 0x7f7fffff;
    this->f0xc8_32 = 0xff7fffff;
    this->f0xcc_32 = 0xff7fffff;
    this->f0xd0_32 = 0xff7fffff;
    this->f0xd4_32 = 0x7f7fffff;
    this->f0xd8_32 = 0x7f7fffff;
    this->f0xdc_32 = 0x7f7fffff;
    this->f0xe0_32 = 0xff7fffff;
    this->f0xe4_32 = 0xff7fffff;
    this->f0xe8_32 = 0xff7fffff;
    this->f0xec_32 = 0x7f7fffff;
    this->f0xf0_32 = 0x7f7fffff;
    this->f0xf4_32 = 0x7f7fffff;
    this->f0xf8_32 = 0xff7fffff;
    this->f0xfc_32 = 0xff7fffff;
    this->f0x100_32 = 0xff7fffff;
    this->f0x108_64 = 0;
    this->f0x138_64 = 0;
    this->f0x130_64 = 0x3f800000;
    this->f0x110_64 = 0x3f800000;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0x3f800000;
    this->f0x128_64 = 0;
    this->f0x154_32 = a3;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0x210_32 = 0;
    this->f0x218_64 = 0;
    this->f0x220_64 = 0;
    this->f0x228_32 = 0;
    this->f0x235_16 = 256;
    this->f0x237_8 = 1;
    this->f0x244_32 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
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
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x318_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_64 = 0;
    this->f0x358_64 = 0;
    this->f0x360_64 = 0;
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    this->f0x378_64 = 0;
    this->f0x380_32 = 0;
    this->f0x388_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a0_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3d0_64 = 0;
    this->f0x3d8_64 = 0;
    this->f0x3e0_64 = 0;
    this->f0x3e8_64 = (uint64_t)a2;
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
    this->f0x460_32 = 0;
    this->f0x468_64 = 0;
    this->f0x470_64 = 0;
    this->f0x478_64 = 0;
    this->f0x480_64 = 0;
    this->f0x488_64 = 0;
    this->f0x490_64 = 0;
    this->f0x498_64 = 0;
    this->f0x4a0_64 = 0;
    this->f0x4a8_64 = 0;
    this->f0x4b0_64 = 0;
    this->f0x4b8_64 = 0;
    this->f0x4c0_64 = 0;
    this->f0x4c8_64 = 0;
    this->f0x4d0_64 = 0;
    this->f0x4d8_64 = 0;
    this->f0x4e0_64 = 0;
    this->f0x4e8_64 = 0;
    this->f0x4f0_64 = 0;
    this->f0x4f8_64 = 0;
    this->f0x500_64 = 0;
    this->f0x508_64 = 0;
    this->f0x510_64 = 0;
    this->f0x518_64 = 0;
    this->f0x520_64 = 0;
    this->f0x528_32 = 0;
    this->f0x530_64 = 0;
    this->f0x538_64 = 0;
    this->f0x540_64 = 0;
    this->f0x548_64 = 0;
    this->f0x550_64 = 0;
    this->f0x558_64 = 0;
    this->f0x560_64 = 0;
    this->f0x568_64 = 0;
    this->f0x570_64 = 0;
    this->f0x578_64 = 0;
    sub_141753c30((void *)this + 1096, 4);
    this->f0xa4_32 = 0x7f7fffff;
    this->f0xa8_32 = 0x7f7fffff;
    this->f0xac_32 = 0x7f7fffff;
    this->f0xb0_32 = 0xff7fffff;
    this->f0xb4_32 = 0xff7fffff;
    this->f0xb8_32 = 0xff7fffff;
    sub_14190af60(this);
    return this;
}
