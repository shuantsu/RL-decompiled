/* class_141d51aa8::vf8 @ 0x140b51cb0
 * name: class_141d51aa8::vf8 (vtable); C name class_141d51aa8__vf8
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b51cb9 sub_1403b2430
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d51aa8 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141d51aa8 vtable_141d51aa8 [code]
 * interface:
 *   signature: void class_141d51aa8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51aa8; /* likely: a class, its layout is in types.h; fields used here: f0x230_8 */

// 0x140b51cb0 class_141d51aa8__vf8 (27 bytes)
// likely: that there is no result (heuristic)
void class_141d51aa8__vf8(struct class_141d51aa8 *this)
{
    sub_1403b2430(this);
    this->f0x230_8 = 1;
    return;
}
