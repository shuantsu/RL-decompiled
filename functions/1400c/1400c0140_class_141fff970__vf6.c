/* class_141fff970::vf6 @ 0x1400c0140
 * name: class_141fff970::vf6 (vtable); C name class_141fff970__vf6
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141fff970 (slot 6, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 6 of 0x141fff970 vtable_141fff970 [code]
 *   slot 6 of 0x141fffa50 vtable_141fffa50 [code]
 * interface:
 *   signature: void class_141fff970__vf6(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff970; /* likely: a class, its layout is in types.h */

// 0x1400c0140 class_141fff970__vf6 (13 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141fff970__vf6(struct class_141fff970 *this, uint64_t a2)
{
    this->vt->vf3(this, a2, a2) /* likely */; return;
}
