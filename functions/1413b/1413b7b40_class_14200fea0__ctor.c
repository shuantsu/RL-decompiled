/* class_14200fea0::class_14200fea0 @ 0x1413b7b40
 * name: class_14200fea0::class_14200fea0 (vtable); C name class_14200fea0__ctor
 * 102 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b7b5b sub_1413617f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200fea0 g_14200fea0 stored
 * constructor candidate of class_14200fea0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200fea0__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fea0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_32, f0x44_64, f0x4c_32, f0x50_64, f0x58_64, f0x60_32, f0x68_64, f0x70_32, f0x74_16 */

// 0x1413b7b40 class_14200fea0__ctor (102 bytes)
// likely: the result (heuristic)
struct class_14200fea0 *class_14200fea0__ctor(struct class_14200fea0 *this)
{
    this->vt = (void *)&g_14200fea0;
    sub_1413617f0((void *)this + 16);
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x4c_32 = 0;
    this->f0x50_64 = 0;
    this->f0x30_64 = 0x3f800000;
    this->f0x44_64 = 0x3f800000;
    this->f0x60_32 = 0x40000;
    this->f0x70_32 = 0;
    this->f0x58_64 = 0;
    this->f0x68_64 = 0;
    this->f0x74_16 = 256;
    return this;
}
