/* class_141f1c4b0::vf7 @ 0x1410288a0
 * name: class_141f1c4b0::vf7 (vtable); C name class_141f1c4b0__vf7
 * 40 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14102d800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1c4b0 (slot 7, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 7 of 0x141f1c4b0 vtable_141f1c4b0 [code]
 *   slot 7 of 0x141f1dba0 vtable_141f1dba0 [code]
 *   slot 7 of 0x141f1f458 vtable_141f1f458 [code]
 *   slot 7 of 0x141f21c18 vtable_141f21c18 [code]
 * interface:
 *   signature: void class_141f1c4b0__vf7(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x2f4_32, f0x2fd_8, f0x2fe_8 */

// 0x1410288a0 class_141f1c4b0__vf7 (40 bytes)
// likely: that there is no result (heuristic)
void class_141f1c4b0__vf7(struct class_141f1c4b0 *this, uint32_t a2)
{
    this->f0x2fd_8 = this->f0x2fd_8 & 0x3f;
    this->f0x2fd_8 = this->f0x2fd_8 | 0x40;
    this->f0x2fe_8 = this->f0x2fe_8 & 0xfe;
    this->f0x2f4_32 = a2;
    sub_14102d800(5, this); return;
}
