/* class_142011ea8::class_142011ea8 @ 0x1413ec4a0
 * name: class_142011ea8::class_142011ea8 (vtable); C name class_142011ea8__ctor
 * 167 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ec4fa sub_1413741b0
 *   0x1413ec526 sub_1413eedd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142011ea8 g_142011ea8 stored
 * constructor candidate of class_142011ea8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142011ea8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011ea8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x58_32, f0x5c_32, f0x60_64, f0x68_64 */

// 0x1413ec4a0 class_142011ea8__ctor (167 bytes)
// likely: the result (heuristic)
struct class_142011ea8 *class_142011ea8__ctor(struct class_142011ea8 *this, void *a2, uint64_t a3, uint64_t a4)
{
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142011ea8;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x48_64 = 0;
    sub_1413741b0((void *)this + 80);
    this->f0x58_32 = 0x3f800000;
    this->f0x5c_32 = 16;
    this->f0x68_64 = 0;
    this->f0x60_64 = (uint64_t)a2;
    this->f0x30_64 = a3;
    this->f0x38_64 = 0;
    this->f0x40_64 = a4;
    sub_1413eedd0(this);
    return this;
}
