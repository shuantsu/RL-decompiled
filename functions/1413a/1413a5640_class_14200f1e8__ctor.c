/* class_14200f1e8::class_14200f1e8 @ 0x1413a5640
 * name: class_14200f1e8::class_14200f1e8 (vtable); C name class_14200f1e8__ctor
 * 87 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a5689 sub_1413a6d30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200f1e8 g_14200f1e8 stored
 * constructor candidate of class_14200f1e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200f1e8__ctor(i64 a0@rcx, i8 a1@rdx, i16 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f1e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_8, f0x11_8, f0x12_16, f0x18_64, f0x20_32, f0x28_64 */

// 0x1413a5640 class_14200f1e8__ctor (87 bytes)
// likely: the result (heuristic)
struct class_14200f1e8 *class_14200f1e8__ctor(struct class_14200f1e8 *this, uint8_t a2, uint16_t a3, uint8_t a4)
{
    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14200f1e8;
    this->f0x12_16 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x11_8 = a2;
    this->f0x8_32 = 1;
    this->f0x10_8 = a4;
    sub_1413a6d30(this, a3, 0);
    return this;
}
