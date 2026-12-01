/* class_141eefd30::class_141eefd30 @ 0x140ea1d60
 * name: class_141eefd30::class_141eefd30 (vtable); C name class_141eefd30__ctor
 * 329 bytes, 1 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7de0, unwind sub_1419f7e00, unwind sub_1419f7e20, unwind sub_1419f7e40, unwind sub_1419f7e60, unwind sub_1419f7e80, unwind sub_1419f7ea0, unwind sub_1419f7ec0 (+2)
 * calls:
 *   0x140ea1d70 class_141b62698::class_141b62698
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eefd30 g_141eefd30 stored
 *   0x141ef0008 g_141ef0008 stored
 * constructor candidate of class_141eefd30 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141eefd30__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eefd30; /* likely: a class, its layout is in types.h; fields used here: f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x158_64, f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x190_64, f0x198_64, f0x1a0_64, f0x1b0_64, … (47 in all) */

// 0x140ea1d60 class_141eefd30__ctor (329 bytes)
// likely: the result (heuristic)
struct class_141eefd30 *class_141eefd30__ctor(struct class_141eefd30 *this, void *a2)
{
    class_141b62698__ctor((struct class_141b62698 *)this);
    this->vt = (void *)&g_141eefd30;
    this->f0x120_64 = (uint64_t)&g_141ef0008;
    this->f0x128_64 = (uint64_t)a2;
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
