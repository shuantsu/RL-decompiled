/* class_141f1b588::class_141f1b588 @ 0x140ffa0a0
 * name: class_141f1b588::class_141f1b588 (vtable); C name class_141f1b588__ctor
 * 180 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffa0c1 class_141f1d828::class_141f1d828
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a1d8 g_141f1a1d8 stored
 *   0x141f1b570 g_141f1b570 stored
 *   0x141f1b588 g_141f1b588 stored
 * constructor candidate of class_141f1b588 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1b588__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b588; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x58_32, f0x60_8, f0x68_8, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, … (21 in all) */

// 0x140ffa0a0 class_141f1b588__ctor (180 bytes)
// likely: the result (heuristic)
struct class_141f1b588 *class_141f1b588__ctor(struct class_141f1b588 *this)
{
    this->f0x8_64 = 0;
    this->vt = (void *)&g_141f1b588;
    class_141f1d828__ctor((struct class_141f1d828 *)((uint64_t)this + 16));
    this->f0x48_64 = 0;
    this->f0x38_64 = (uint64_t)&g_141f1b570;
    this->f0x40_64 = (uint64_t)&g_141f1a1d8;
    this->f0x50_32 = 0;
    this->f0x58_32 = 0;
    this->f0x60_8 = 255;
    this->f0x68_8 = 255;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0xffffffff;
    return this;
}
