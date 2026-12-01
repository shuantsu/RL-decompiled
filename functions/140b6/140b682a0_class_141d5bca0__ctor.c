/* class_141d5bca0::class_141d5bca0 @ 0x140b682a0
 * name: class_141d5bca0::class_141d5bca0 (vtable); C name class_141d5bca0__ctor
 * 402 bytes, 1 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dce80, unwind sub_1419dce90, unwind sub_1419dceb0, unwind sub_1419dced0, unwind sub_1419dcef0, unwind sub_1419dcf10, unwind sub_1419dcf30, unwind sub_1419dcf50
 * calls:
 *   0x140b682a9 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5bca0 g_141d5bca0 stored
 * constructor candidate of class_141d5bca0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d5bca0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5bca0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x90_64, f0x98_64, f0xa0_64, f0xb0_64, f0xb8_32, f0xc8_64, f0xd0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x108_64, f0x110_32, f0x118_64, f0x120_64, … (63 in all) */

// 0x140b682a0 class_141d5bca0__ctor (402 bytes)
// likely: the result (heuristic)
struct class_141d5bca0 *class_141d5bca0__ctor(struct class_141d5bca0 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141d5bca0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_32 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0x210_64 = 0;
    this->f0x218_64 = 0;
    this->f0x230_64 = 0;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x250_64 = 0;
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x280_64 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_32 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_32 = 0;
    return this;
}
