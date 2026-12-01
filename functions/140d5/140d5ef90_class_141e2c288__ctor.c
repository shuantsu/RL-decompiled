/* class_141e2c288::class_141e2c288 @ 0x140d5ef90
 * name: class_141e2c288::class_141e2c288 (vtable); C name class_141e2c288__ctor
 * 280 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f38e0, unwind sub_1419f3900, unwind sub_1419f3920, unwind sub_1419f3940, unwind sub_1419f3960
 * calls:
 *   0x140d5ef99 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2c288 g_141e2c288 stored
 * constructor candidate of class_141e2c288 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141e2c288__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2c288; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe8_64, f0xf0_32, f0x108_64, f0x110_64, f0x128_64, f0x130_64, f0x138_64, f0x148_64, f0x150_32, f0x158_64, f0x160_64, … (41 in all) */

// 0x140d5ef90 class_141e2c288__ctor (280 bytes)
// likely: the result (heuristic)
struct class_141e2c288 *class_141e2c288__ctor(struct class_141e2c288 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141e2c288;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1d8_32 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    this->f0x218_32 = 0;
    this->f0x220_64 = 0;
    this->f0x238_32 = 0;
    this->f0x240_64 = 0;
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
    return this;
}
