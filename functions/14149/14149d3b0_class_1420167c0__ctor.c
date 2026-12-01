/* class_1420167c0::class_1420167c0 @ 0x14149d3b0
 * name: class_1420167c0::class_1420167c0 (vtable); C name class_1420167c0__ctor
 * 117 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149d3fa sub_141374390
 *   0x14149d403 sub_141374390
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420167c0 g_1420167c0 stored
 * constructor candidate of class_1420167c0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420167c0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420167c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_32, f0x44_64, f0x4c_32, f0x60_64, f0x68_32, f0x6c_8 */

// 0x14149d3b0 class_1420167c0__ctor (117 bytes)
// likely: the result (heuristic)
struct class_1420167c0 *class_1420167c0__ctor(struct class_1420167c0 *this)
{
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0x3f800000;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x44_64 = 0x3f800000;
    this->f0x4c_32 = 0;
    this->vt = (void *)&g_1420167c0;
    sub_141374390((void *)this + 80);
    sub_141374390((void *)this + 88);
    this->f0x60_64 = 0;
    this->f0x68_32 = 0xffffffff;
    this->f0x6c_8 = 0;
    return this;
}
