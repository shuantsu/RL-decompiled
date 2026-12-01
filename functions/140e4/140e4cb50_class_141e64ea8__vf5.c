/* class_141e64ea8::vf5 @ 0x140e4cb50
 * name: class_141e64ea8::vf5 (vtable); C name class_141e64ea8__vf5
 * 174 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4cb59 class_141a8b210::vf5
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e64ea8 (slot 5, overrides class_141a8b210::vf5) [likely]
 * vtable slots:
 *   slot 5 of 0x141e64ea8 vtable_141e64ea8 [code]
 * interface:
 *   signature: void class_141e64ea8__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e64ea8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_64, … (22 in all) */

// 0x140e4cb50 class_141e64ea8__vf5 (174 bytes)
// likely: that there is no result (heuristic)
void class_141e64ea8__vf5(struct class_141e64ea8 *this)
{
    class_141a8b210__vf5((struct class_141a8b210 *)this);
    this->f0xf8_64 = this->f0xa0_64;
    this->f0x100_64 = this->f0xa8_64;
    this->f0x108_64 = this->f0xb0_64;
    this->f0x110_64 = this->f0xb8_64;
    this->f0x118_64 = this->f0xc0_64;
    this->f0x120_64 = this->f0xc8_64;
    this->f0x128_64 = this->f0xd0_64;
    this->f0x130_64 = this->f0xd8_64;
    this->f0x138_64 = this->f0xe0_64;
    this->f0x140_64 = this->f0xe8_64;
    this->f0x150_64 = this->f0xf0_64;
    return;
}
