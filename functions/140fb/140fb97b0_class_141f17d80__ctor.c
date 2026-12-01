/* class_141f17d80::class_141f17d80 @ 0x140fb97b0
 * name: class_141f17d80::class_141f17d80 (vtable); C name class_141f17d80__ctor
 * 277 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb97b9 class_141f1b9b0::class_141f1b9b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17970 g_141f17970 stored
 *   0x141f17d80 g_141f17d80 stored
 *   0x141f18000 g_141f18000 stored
 *   0x141f18028 g_141f18028 stored
 * constructor candidate of class_141f17d80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f17d80__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x90_64, f0xd8_64, f0xe0_64, f0xf0_64, f0xf8_64, f0x100_32, f0x104_8, f0x104_32, f0x108_32, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, … (27 in all) */

// 0x140fb97b0 class_141f17d80__ctor (277 bytes)
// likely: the result (heuristic)
struct class_141f17d80 *class_141f17d80__ctor(struct class_141f17d80 *this)
{
    uint8_t v1;

    class_141f1b9b0__ctor((struct class_141f1b9b0 *)this);
    this->f0x108_32 = 0xc2c0999a;
    this->f0x104_8 = 0;
    this->f0x104_32 = this->f0x104_32 & 0xff;
    this->vt = (void *)&g_141f17d80;
    this->f0x8_64 = (uint64_t)&g_141f17970;
    this->class_141f1a638_base.vt = (void *)&g_141f18000;
    this->class_141f1cf80_base.vt = (void *)&g_141f18028;
    v1 = this->f0x18c_8 & 0xb0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0x18c_8 = v1 | 0x30;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_32 = 0;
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
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_32 = 0xffffffff;
    this->f0x90_64 = this->f0x90_64 | 0x3fff807ff1f00;
    return this;
}
