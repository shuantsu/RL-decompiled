/* class_141f1b4e8::class_141f1b4e8 @ 0x140ffa230
 * name: class_141f1b4e8::class_141f1b4e8 (vtable); C name class_141f1b4e8__ctor
 * 345 bytes, 1 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffa2a5 sub_141046ec0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b378 g_141f1b378 stored
 *   0x141f1b428 g_141f1b428 stored
 *   0x141f1b4e8 g_141f1b4e8 stored
 *   0x141f1b550 g_141f1b550 stored
 * constructor candidate of class_141f1b4e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1b4e8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b4e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64, f0x20_64, f0x28_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_8, f0x78_64, f0x80_64, f0xb0_64, f0xb8_64, … (39 in all) */

// 0x140ffa230 class_141f1b4e8__ctor (345 bytes)
// likely: the result (heuristic)
struct class_141f1b4e8 *class_141f1b4e8__ctor(struct class_141f1b4e8 *this)
{
    uint8_t v1;

    v1 = this->f0x60_8 & 0xf9;
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x60_8 = v1 | 1;
    this->f0x14_32 = 0xc5800000;
    this->vt = (void *)&g_141f1b4e8;
    this->class_141a608a0_base.vt = (void *)&g_141f1b550;
    this->f0x78_64 = (uint64_t)&g_141f1b378;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x80_64 = 0;
    sub_141046ec0((void *)this + 136);
    this->f0xb0_64 = 0;
    this->f0xc0_64 = (uint64_t)&g_141f1b428;
    this->f0xb8_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0x110_8 = this->f0x110_8 & 0xfc;
    this->f0x120_8 = 0;
    this->f0x120_32 = this->f0x120_32 & 0xff;
    this->f0x150_8 = 0;
    this->f0x150_32 = this->f0x150_32 & 0xff;
    this->f0xe8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x118_64 = 0;
    this->f0x124_64 = 43;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0xffffffff;
    this->f0x13c_32 = 0x3f800000;
    this->f0x140_32 = 0xffffffff;
    this->f0x144_32 = 1;
    this->f0x154_32 = 0x7f7fffff;
    this->f0x158_32 = 0x7f7fffff;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    return this;
}
