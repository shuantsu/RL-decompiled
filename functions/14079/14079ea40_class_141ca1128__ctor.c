/* class_141ca1128::class_141ca1128 @ 0x14079ea40
 * name: class_141ca1128::class_141ca1128 (vtable); C name class_141ca1128__ctor
 * 206 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079eaf5 sub_1405a7a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca1128 g_141ca1128 stored
 * constructor candidate of class_141ca1128 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ca1128__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1128; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x44_8, f0x48_32, f0x4c_8, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_32, … (26 in all) */

// 0x14079ea40 class_141ca1128__ctor (206 bytes)
// likely: the result (heuristic)
struct class_141ca1128 *class_141ca1128__ctor(struct class_141ca1128 *this)
{
    this->f0x8_64 = 0;
    this->f0x10_32 = this->f0x10_32 & 0xfffffff0;
    this->f0x14_32 = 0xffffffff;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x44_8 = 0;
    this->f0x48_32 = 0;
    this->f0x4c_8 = 255;
    this->f0x50_64 = 0xffffffffffffffff;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x7c_32 = 0xffffffff;
    this->f0x80_8 = 0;
    this->f0x90_64 = 0;
    this->f0xa8_32 = 0xffffffff;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xd0_32 = 0xffffffff;
    this->f0xd8_64 = 0;
    this->f0x10_32 = this->f0x10_32 | 8;
    this->vt = (void *)&g_141ca1128;
    this->f0xe8_64 = 0;
    sub_1405a7a40((void *)this + 264);
    this->f0x140_32 = 0;
    return this;
}
