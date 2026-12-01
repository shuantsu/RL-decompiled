/* class_1420946e8::vf6 @ 0x14187e220
 * name: class_1420946e8::vf6 (vtable); C name class_1420946e8__vf6
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14187de50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420946e8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x1420946e8 vtable_1420946e8 [code]
 * interface:
 *   signature: void class_1420946e8__vf6(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420946e8; /* likely: a class, its layout is in types.h */

// 0x14187e220 class_1420946e8__vf6 (7 bytes)
// likely: that there is no result (heuristic)
void class_1420946e8__vf6(struct class_1420946e8 *this)
{
    sub_14187de50(this, 1); return;
}
