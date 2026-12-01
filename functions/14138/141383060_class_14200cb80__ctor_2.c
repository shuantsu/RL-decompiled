/* class_14200cb80::class_14200cb80 (2) @ 0x141383060
 * name: class_14200cb80::class_14200cb80 (2) (vtable); C name class_14200cb80__ctor_2
 * 138 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413830c1 sub_1413617f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200cb80 g_14200cb80 stored
 * constructor candidate of class_14200cb80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200cb80__ctor_2(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cb80; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0x10_32, f0x10_64, f0x18_64, f0x20_64, f0x24_32, f0x28_64, f0x30_64, f0x38_32, f0x38_64, f0x40_64, f0x48_64, f0x70_64, f0x78_64, f0x80_64, … (17 in all) */

// 0x141383060 class_14200cb80__ctor_2 (138 bytes)
// likely: the result (heuristic)
struct class_14200cb80 *class_14200cb80__ctor_2(struct class_14200cb80 *this, uint16_t a2)
{
    this->f0x8_16 = a2;
    this->f0xa_16 = 1;
    this->vt = (void *)&g_14200cb80;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x10_32 = 0x3f800000;
    this->f0x24_32 = 0x3f800000;
    this->f0x38_32 = 0x3f800000;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    sub_1413617f0((void *)this + 80);
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    return this;
}
