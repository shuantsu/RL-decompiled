/* class_14200d568::class_14200d568 (2) @ 0x141456e90
 * name: class_14200d568::class_14200d568 (2) (vtable); C name class_14200d568__ctor_2
 * 95 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141456ee1 sub_141394f40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d568 g_14200d568 stored
 * constructor candidate of class_14200d568 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200d568__ctor_2(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d568; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_8 */

// 0x141456e90 class_14200d568__ctor_2 (95 bytes)
// likely: the result (heuristic)
struct class_14200d568 *class_14200d568__ctor_2(struct class_14200d568 *this, uint32_t a2, uint8_t a3)
{
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200d568;
    this->f0x10_32 = 48;
    this->f0x14_32 = 3;
    this->f0x18_32 = 1024;
    this->f0x1c_32 = 1024;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_8 = a3;
    sub_141394f40((void *)this + 32, a2);
    return this;
}
