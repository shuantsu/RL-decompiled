/* class_141d88e48::class_141d88e48 @ 0x140bdb6a0
 * name: class_141d88e48::class_141d88e48 (vtable); C name class_141d88e48__ctor
 * 402 bytes, 1 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de600, unwind sub_1419de610, unwind sub_1419de620, unwind sub_1419de640, unwind sub_1419de660, unwind sub_1419de680, unwind sub_1419de6a0
 * calls:
 *   0x140bdb6a9 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d88e48 g_141d88e48 stored
 *   0x141d89140 g_141d89140 stored
 * constructor candidate of class_141d88e48 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d88e48__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d88e48; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, … (56 in all) */

// 0x140bdb6a0 class_141d88e48__ctor (402 bytes)
// likely: the result (heuristic)
struct class_141d88e48 *class_141d88e48__ctor(struct class_141d88e48 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141d88e48;
    this->class_141a60ac0_base.vt = (void *)&g_141d89140;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x2a0_32 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2c0_32 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2e0_32 = 0;
    this->f0x2e8_64 = 0;
    this->f0x300_32 = 0;
    this->f0x308_64 = 0;
    this->f0x320_32 = 0;
    this->f0x328_64 = 0;
    this->f0x340_32 = 0;
    this->f0x348_64 = 0;
    this->f0x360_32 = 0;
    this->f0x368_64 = 0;
    this->f0x380_32 = 0;
    this->f0x388_64 = 0;
    this->f0x3a0_32 = 0;
    this->f0x3a8_64 = 0;
    this->f0x3c0_32 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3e0_32 = 0;
    this->f0x3e8_64 = 0;
    this->f0x400_32 = 0;
    this->f0x408_64 = 0;
    this->f0x420_32 = 0;
    this->f0x428_64 = 0;
    return this;
}
