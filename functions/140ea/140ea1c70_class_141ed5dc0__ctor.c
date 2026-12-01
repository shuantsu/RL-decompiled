/* class_141ed5dc0::class_141ed5dc0 @ 0x140ea1c70
 * name: class_141ed5dc0::class_141ed5dc0 (vtable); C name class_141ed5dc0__ctor
 * 235 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7cd0, unwind sub_1419f7ce0, unwind sub_1419f7cf0, unwind sub_1419f7d10, unwind sub_1419f7d30, unwind sub_1419f7d50, unwind sub_1419f7d70, unwind sub_1419f7d90 (+1)
 * calls:
 *   0x140ea1c79 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ed5dc0 g_141ed5dc0 stored
 * constructor candidate of class_141ed5dc0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ed5dc0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed5dc0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_64, f0x100_64, f0x108_64, f0x110_64, f0x120_64, f0x128_32, f0x130_64, f0x138_64, f0x150_64, f0x158_64, f0x160_64, f0x170_64, f0x178_32, f0x180_64, f0x188_64, … (35 in all) */

// 0x140ea1c70 class_141ed5dc0__ctor (235 bytes)
// likely: the result (heuristic)
struct class_141ed5dc0 *class_141ed5dc0__ctor(struct class_141ed5dc0 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141ed5dc0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_32 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_32 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_64 = 0;
    this->f0x210_64 = 0;
    this->f0x218_32 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_64 = 0;
    this->f0x250_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_32 = 0;
    return this;
}
