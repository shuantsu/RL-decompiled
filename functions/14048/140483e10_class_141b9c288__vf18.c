/* class_141b9c288::vf18 @ 0x140483e10
 * name: class_141b9c288::vf18 (vtable); C name class_141b9c288__vf18
 * 30 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405fa040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b9c288 (slot 18, overrides sub_1405fa040; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 18 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c288__vf18(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0xd8_32 */

// 0x140483e10 class_141b9c288__vf18 (30 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf18(struct class_141b9c288 *this)
{
    int32_t v1;

    v1 = this->f0xd8_32;
    this->f0xd8_32 = v1 < 5 ? v1 : 4;
    sub_1405fa040(this); return;
}
