/* class_141b9c288::vf8 @ 0x140483f90
 * name: class_141b9c288::vf8 (vtable); C name class_141b9c288__vf8
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140483f99 sub_1403b2430
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9c288 (slot 8, overrides sub_1403b2430; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 8 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c288__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32 */

// 0x140483f90 class_141b9c288__vf8 (42 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf8(struct class_141b9c288 *this)
{
    int32_t v1;

    sub_1403b2430(this);
    v1 = this->f0xd8_32;
    this->f0xd8_32 = v1 < 5 ? v1 : 4;
    return;
}
