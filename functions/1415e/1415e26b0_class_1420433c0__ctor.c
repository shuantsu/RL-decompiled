/* class_1420433c0::class_1420433c0 @ 0x1415e26b0
 * name: class_1420433c0::class_1420433c0 (vtable); C name class_1420433c0__ctor
 * 203 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e26e1 sub_1413741b0
 *   0x1415e26ea sub_14166b2c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420433c0 g_1420433c0 stored
 * constructor candidate of class_1420433c0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420433c0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420433c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, … (20 in all) */

// 0x1415e26b0 class_1420433c0__ctor (203 bytes)
// likely: the result (heuristic)
struct class_1420433c0 *class_1420433c0__ctor(struct class_1420433c0 *this)
{
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_1420433c0;
    this->f0x10_32 = 0;
    sub_1413741b0((void *)this + 24);
    sub_14166b2c0((void *)this + 40);
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    return this;
}
