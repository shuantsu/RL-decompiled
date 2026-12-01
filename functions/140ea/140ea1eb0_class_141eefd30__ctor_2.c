/* class_141eefd30::class_141eefd30 (2) @ 0x140ea1eb0
 * name: class_141eefd30::class_141eefd30 (2) (vtable); C name class_141eefd30__ctor_2
 * 317 bytes, 1 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea1eb9 class_141b62698::class_141b62698
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eefd30 g_141eefd30 stored
 *   0x141ef0008 g_141ef0008 stored
 * constructor candidate of class_141eefd30 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141eefd30__ctor_2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eefd30; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x190_64, f0x198_64, f0x1a0_64, f0x1b0_64, … (47 in all) */

// 0x140ea1eb0 class_141eefd30__ctor_2 (317 bytes)
// likely: the result (heuristic)
struct class_141eefd30 *class_141eefd30__ctor_2(struct class_141eefd30 *this)
{
    class_141b62698__ctor((struct class_141b62698 *)this);
    this->vt = (void *)&g_141eefd30;
    this->f0x120_64 = (uint64_t)&g_141ef0008;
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
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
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
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_64 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_32 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f0_64 = 0;
    this->f0x300_64 = 0;
    this->f0x308_32 = 0;
    return this;
}
