/* class_142023220::class_142023220 @ 0x141537f60
 * name: class_142023220::class_142023220 (vtable); C name class_142023220__ctor
 * 115 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141537f88 sub_1413741b0
 *   0x141537f91 sub_1413741b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142023220 g_142023220 stored
 * constructor candidate of class_142023220 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142023220__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023220; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x38_64, f0x40_32, f0x58_64, f0x60_64, f0x78_64, f0x80_32, f0xa0_64, f0xa8_64, f0xb0_64 */

// 0x141537f60 class_142023220__ctor (115 bytes)
// likely: the result (heuristic)
struct class_142023220 *class_142023220__ctor(struct class_142023220 *this)
{
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_142023220;
    this->f0x8_32 = 1;
    sub_1413741b0((void *)this + 16);
    sub_1413741b0((void *)this + 24);
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0x20_64 = 0;
    this->f0xa0_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    return this;
}
