/* class_141b5e8a8::class_141b5e8a8 @ 0x14032b220
 * name: class_141b5e8a8::class_141b5e8a8 (vtable); C name class_141b5e8a8__ctor
 * 571 bytes, 1 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b8760, unwind sub_1419b8780, unwind sub_1419b87a0, unwind sub_1419b87c0, unwind sub_1419b87e0, unwind sub_1419b8800, unwind sub_1419b8820, unwind sub_1419b8840 (+8)
 * calls:
 *   0x14032b254 class_141b5db10::class_141b5db10 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5e8a8 g_141b5e8a8 stored
 * constructor candidate of class_141b5e8a8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b5e8a8__ctor(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_16, f0x140_64, f0x148_64, f0x160_64, f0x168_64, f0x170_64, f0x180_64, f0x188_32, f0x190_32, f0x194_32, f0x198_64, f0x1a0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, … (70 in all) */

// 0x14032b220 class_141b5e8a8__ctor (571 bytes)
// likely: the result (heuristic)
struct class_141b5e8a8 *class_141b5e8a8__ctor(struct class_141b5e8a8 *this, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = a8;
    v2 = a12;
    v3 = a11;
    v4 = a10;
    v5 = a5;
    class_141b5db10__ctor_2((struct class_141b5db10 *)this, 0, a3, a6, a7, a9);
    this->f0x130_64 = 0;
    this->f0x138_16 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0;
    this->vt = (void *)&g_141b5e8a8;
    this->f0x190_32 = a4 | 0x80;
    this->f0x194_32 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_32 = v5;
    this->f0x1ec_32 = 0;
    this->f0x1f0_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x210_64 = 0;
    this->f0x218_64 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_32 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = v4;
    this->f0x2d0_64 = v3;
    this->f0x2d8_64 = v2;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_32 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_32 = 1;
    this->f0x358_64 = 0;
    this->f0x360_64 = 0;
    this->f0x368_64 = 0;
    this->f0x370_64 = 0;
    this->f0x388_64 = 0;
    this->f0x390_64 = 0;
    this->f0x398_64 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_32 = 0;
    this->f0x1f8_64 = v1;
    return this;
}
