/* class_141c41c48::class_141c41c48 @ 0x1406090e0
 * name: class_141c41c48::class_141c41c48 (vtable); C name class_141c41c48__ctor
 * 275 bytes, 1 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cac30, unwind sub_1419cac50, unwind sub_1419cac70, unwind sub_1419cac90, unwind sub_1419cacb0, unwind sub_1419cacd0, unwind sub_1419cacf0, unwind sub_1419cad10 (+3)
 * calls:
 *   0x1406090e9 class_141b72ed8::class_141b72ed8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c41c48 g_141c41c48 stored
 *   0x141c41f20 g_141c41f20 stored
 * constructor candidate of class_141c41c48 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c41c48__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xf0_64, f0xf8_64, f0x110_64, f0x118_64, f0x120_64, f0x130_64, f0x138_32, f0x160_64, f0x168_64, f0x180_64, f0x188_64, f0x190_64, f0x1a0_64, f0x1a8_32, f0x1b0_64, … (43 in all) */

// 0x1406090e0 class_141c41c48__ctor (275 bytes)
// likely: the result (heuristic)
struct class_141c41c48 *class_141c41c48__ctor(struct class_141c41c48 *this)
{
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141c41c48;
    this->f0x60_64 = (uint64_t)&g_141c41f20;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_32 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    this->f0x208_64 = 0;
    this->f0x220_64 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    this->f0x240_64 = 0;
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    this->f0x258_64 = 0;
    this->f0x270_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_32 = 0;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_64 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2e0_64 = 0;
    this->f0x2e8_32 = 0;
    return this;
}
