/* class_14200f818::class_14200f818 @ 0x1413b1350
 * name: class_14200f818::class_14200f818 (vtable); C name class_14200f818__ctor
 * 163 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b1393 sub_141374390
 *   0x1413b13b6 sub_141374390
 *   0x1413b13bf sub_141374390
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x14200f818 g_14200f818 stored
 * constructor candidate of class_14200f818 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200f818__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f818; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_32, f0x28_64, f0x30_32, f0x40_64, f0x48_64, f0x50_32, f0x54_8, f0x55_16, f0x57_8, f0x58_64, f0x60_64, f0x68_32, f0x80_16, … (17 in all) */

// 0x1413b1350 class_14200f818__ctor (163 bytes)
// likely: the result (heuristic)
struct class_14200f818 *class_14200f818__ctor(struct class_14200f818 *this)
{
    this->vt = (void *)&g_141dfd8a0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->vt = (void *)&g_14200f818;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    sub_141374390((void *)this + 56);
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0x3f800000;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    sub_141374390((void *)this + 112);
    sub_141374390((void *)this + 120);
    this->f0x80_16 = 0;
    this->f0x84_32 = 0;
    this->f0x55_16 = 0;
    this->f0x54_8 = 0;
    this->f0x57_8 = 255;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    return this;
}
