/* class_141d5db28::class_141d5db28 @ 0x140b6f170
 * name: class_141d5db28::class_141d5db28 (vtable); C name class_141d5db28__ctor
 * 139 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6f179 class_141d5d978::class_141d5d978
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5db28 g_141d5db28 stored
 * constructor candidate of class_141d5db28 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d5db28__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5db28; /* likely: a class, its layout is in types.h; fields used here: f0x2d8_64, f0x2e0_16, f0x2e2_8, f0x2e4_32, f0x2e8_64, f0x2f0_16, f0x2f2_8, f0x2f4_32, f0x2f8_64, f0x300_16, f0x302_8, f0x304_32, f0x308_64, f0x310_16, f0x312_8, f0x314_32 */

// 0x140b6f170 class_141d5db28__ctor (139 bytes)
// likely: the result (heuristic)
struct class_141d5db28 *class_141d5db28__ctor(struct class_141d5db28 *this)
{
    class_141d5d978__ctor((struct class_141d5d978 *)this);
    this->vt = (void *)&g_141d5db28;
    this->f0x2d8_64 = 0;
    this->f0x2e0_16 = 0;
    this->f0x2e2_8 = 0;
    this->f0x2e4_32 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2f0_16 = 0;
    this->f0x2f2_8 = 0;
    this->f0x2f4_32 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_16 = 0;
    this->f0x302_8 = 0;
    this->f0x304_32 = 0;
    this->f0x308_64 = 0;
    this->f0x310_16 = 0;
    this->f0x312_8 = 0;
    this->f0x314_32 = 0;
    return this;
}
