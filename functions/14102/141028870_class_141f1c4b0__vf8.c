/* class_141f1c4b0::vf8 @ 0x141028870
 * name: class_141f1c4b0::vf8 (vtable); C name class_141f1c4b0__vf8
 * 42 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14102d800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1c4b0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141f1c4b0 vtable_141f1c4b0 [code]
 * interface:
 *   signature: void class_141f1c4b0__vf8(i64 a0@rcx, f32 a1@xmm1, i8 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c4b0; /* likely: a class, its layout is in types.h; fields used here: f0x2f4_32, f0x2fd_8, f0x2fe_8 */

// 0x141028870 class_141f1c4b0__vf8 (42 bytes)
// likely: that there is no result (heuristic)
void class_141f1c4b0__vf8(struct class_141f1c4b0 *this, float a2, uint8_t a3)
{
    this->f0x2fe_8 = this->f0x2fe_8 & 0xfe;
    this->f0x2fe_8 = this->f0x2fe_8 | a3;
    this->f0x2fd_8 = this->f0x2fd_8 | 0xc0;
    this->f0x2f4_32 = as_u32(a2);
    sub_14102d800(5, this); return;
}
