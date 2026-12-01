/* class_141f1c4b0::vf5 @ 0x141027db0
 * name: class_141f1c4b0::vf5 (vtable); C name class_141f1c4b0__vf5
 * 22 bytes, 1 blocks, 4 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_14102d800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1c4b0 (slot 5, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 5 of 0x141f1c4b0 vtable_141f1c4b0 [code]
 *   slot 5 of 0x141f21c18 vtable_141f21c18 [code]
 * interface:
 *   signature: void class_141f1c4b0__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x2f8_16 */

// 0x141027db0 class_141f1c4b0__vf5 (22 bytes)
// likely: that there is no result (heuristic)
void class_141f1c4b0__vf5(struct class_141f1c4b0 *this)
{
    this->f0x2f8_16 = 1;
    sub_14102d800(4, this); return;
}
