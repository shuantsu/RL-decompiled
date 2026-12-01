/* class_141b55b08::class_141b55b08 @ 0x140312370
 * name: class_141b55b08::class_141b55b08 (vtable); C name class_141b55b08__ctor
 * 850 bytes, 1 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8370, unwind sub_1419b8390, unwind sub_1419b83b0, unwind sub_1419b83d0, unwind sub_1419b83f0, unwind sub_1419b8410, unwind sub_1419b8430
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8c588 g_141a8c588 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x141b55b08 g_141b55b08 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141b55b08 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b55b08__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55b08; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, f0x5c_64, f0x64_64, … (117 in all) */

// 0x140312370 class_141b55b08__ctor (850 bytes)
// likely: the result (heuristic)
struct class_141b55b08 *class_141b55b08__ctor(struct class_141b55b08 *this)
{
    this->vt = (void *)&g_141a681c8;
    this->f0x8_32 = *(uint32_u *)&g_1422b5170;
    this->f0xc_32 = 0;
    this->f0x10_32 = *(uint32_u *)&g_1422b5178;
    this->f0x14_32 = *(uint32_u *)&g_1424f20d8;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x3c_64 = 0;
    this->f0x30_32 = 1;
    this->f0x34_32 = 1;
    this->f0x38_32 = 1;
    this->f0x44_64 = 0;
    this->f0x4c_64 = 0;
    this->f0x54_64 = 0;
    this->f0x5c_64 = 0;
    this->f0x64_64 = 1;
    this->f0x6c_64 = 0;
    this->f0x74_64 = 0;
    this->f0x7c_64 = 0;
    this->f0x84_64 = 0;
    this->vt = (void *)&g_141b55b08;
    this->f0x90_64 = (uint64_t)&g_141a681c8;
    this->f0x98_32 = *(uint32_u *)&g_1422b5170;
    this->f0x9c_32 = 0;
    this->f0xa0_32 = *(uint32_u *)&g_1422b5178;
    this->f0xa4_32 = *(uint32_u *)&g_1424f20d8;
    this->f0xac_64 = 0;
    this->f0xb4_64 = 0;
    this->f0xcc_64 = 0;
    this->f0xc0_32 = 1;
    this->f0xc4_32 = 1;
    this->f0xc8_32 = 1;
    this->f0xd4_64 = 0;
    this->f0xdc_64 = 0;
    this->f0xe4_64 = 0;
    this->f0xec_64 = 0;
    this->f0xf4_64 = 1;
    this->f0xfc_64 = 0;
    this->f0x104_64 = 0;
    this->f0x10c_64 = 0;
    this->f0x114_64 = 0;
    this->f0x120_32 = 0;
    this->f0x128_64 = (uint64_t)&this->f0x1d0_64;
    this->f0x90_64 = (uint64_t)&g_141b559f0;
    this->f0xa8_32 = 1;
    this->f0xbc_32 = 0;
    this->f0x130_64 = (uint64_t)&g_141a681c8;
    this->f0x138_32 = *(uint32_u *)&g_1422b5170;
    this->f0x13c_32 = 0;
    this->f0x140_32 = *(uint32_u *)&g_1422b5178;
    this->f0x144_32 = *(uint32_u *)&g_1424f20d8;
    this->f0x148_32 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x16c_64 = 0;
    this->f0x160_32 = 1;
    this->f0x164_32 = 1;
    this->f0x168_32 = 1;
    this->f0x174_64 = 0;
    this->f0x17c_64 = 0;
    this->f0x184_64 = 0;
    this->f0x18c_64 = 0;
    this->f0x194_64 = 1;
    this->f0x19c_64 = 0;
    this->f0x1a4_64 = 0;
    this->f0x1ac_64 = 0;
    this->f0x1b4_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = (uint64_t)&this->f0x1d0_64;
    this->f0x130_64 = (uint64_t)&g_141a8c588;
    this->f0x14c_32 = 1;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x210_64 = 0;
    this->f0x220_64 = 0;
    this->f0x228_32 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_32 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_32 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_32 = 0;
    this->f0x350_64 = 0;
    this->f0x358_64 = 0;
    this->f0x360_64 = 0;
    this->f0x368_64 = 0;
    this->f0x380_64 = 0;
    this->f0x388_64 = 0;
    this->f0x390_64 = 0;
    this->f0x3a0_64 = 0;
    this->f0x3a8_32 = 0;
    this->f0x3b0_64 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3c0_32 = 1;
    this->f0x3c4_32 = 1;
    return this;
}
