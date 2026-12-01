/* sub_14190af60 @ 0x14190af60
 * 387 bytes, 1 blocks, 56 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14190af60(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x4c_64, f0x54_64, f0x5c_32, f0x60_64, f0x78_32, f0x7c_32, f0x8c_32, … (54 in all) */

// 0x14190af60 sub_14190af60 (387 bytes)
// likely: that there is no result (heuristic)
void sub_14190af60(struct class_1420a2590 *this)
{
    this->f0x250_64 = this->f0x248_64;
    this->f0x280_64 = this->f0x278_64;
    this->f0x298_64 = this->f0x290_64;
    this->f0x2b0_64 = this->f0x2a8_64;
    this->f0x2c8_64 = this->f0x2c0_64;
    this->f0x2e0_64 = this->f0x2d8_64;
    this->f0x310_64 = this->f0x308_64;
    this->f0x2f8_64 = this->f0x2f0_64;
    this->f0x370_64 = this->f0x368_64;
    this->f0x380_32 = 0;
    this->f0x500_64 = this->f0x4f8_64;
    this->f0x358_64 = this->f0x350_64;
    this->f0x268_64 = this->f0x260_64;
    this->f0x8_64 = 0;
    this->f0x240_64 = 0;
    this->f0x1c_32 = 0x3f7ae148;
    this->f0x14_32 = 0x3f800000;
    this->f0x18_32 = 0x3f800000;
    this->f0x10_32 = 0x3f800000;
    this->f0x20_32 = 0x3e4ccccd;
    this->f0x24_32 = 0x3e4ccccd;
    this->f0x28_32 = 0x3f000000;
    this->f0x2c_32 = 0x40000000;
    this->f0x78_32 = 5;
    this->f0x7c_32 = 2;
    this->f0x4c_64 = 0x3f800000;
    this->f0x54_64 = 0;
    this->f0x60_64 = 0;
    this->f0x5c_32 = 0;
    this->f0x238_64 = 0;
    this->f0x8c_32 = 0x7f7fffff;
    this->f0x90_32 = 0x7f7fffff;
    this->f0x94_32 = 0x7f7fffff;
    this->f0x98_32 = 0xff7fffff;
    this->f0x9c_32 = 0xff7fffff;
    this->f0xa0_32 = 0xff7fffff;
    this->f0x3f4_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x140_16 = 0;
    this->f0x230_32 = 0x1010101;
    this->f0x234_8 = 0;
    return;
}
