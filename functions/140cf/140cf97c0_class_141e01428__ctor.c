/* class_141e01428::class_141e01428 @ 0x140cf97c0
 * name: class_141e01428::class_141e01428 (vtable); C name class_141e01428__ctor
 * 164 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1800, unwind sub_1419f1810, unwind sub_1419f1830, unwind sub_1419f1850, unwind sub_1419f1870, unwind sub_1419f1890
 * calls:
 *   0x140cf97c9 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e01428 g_141e01428 stored
 * constructor candidate of class_141e01428 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141e01428__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e01428; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x78_64, f0x80_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb8_64, f0xc0_32, f0xc8_64, f0xd0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x108_64, f0x110_32, f0x1a0_64, … (24 in all) */

// 0x140cf97c0 class_141e01428__ctor (164 bytes)
// likely: the result (heuristic)
struct class_141e01428 *class_141e01428__ctor(struct class_141e01428 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141e01428;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_32 = 0;
    this->f0x210_32 = 0;
    this->f0x218_64 = 0;
    this->f0x60_64 = 0;
    return this;
}
