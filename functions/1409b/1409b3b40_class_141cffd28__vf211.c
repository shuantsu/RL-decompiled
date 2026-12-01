/* class_141cffd28::vf211 @ 0x1409b3b40
 * name: class_141cffd28::vf211 (vtable); C name class_141cffd28__vf211
 * 26 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cffd28 (slot 211, overrides class_141cfe248::vf211) [likely]
 * vtable slots:
 *   slot 211 of 0x141cffd28 vtable_141cffd28 [code]
 * interface:
 *   signature: void class_141cffd28__vf211(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cffd28; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x2e0_64 */

// 0x1409b3b40 class_141cffd28__vf211 (26 bytes)
// likely: that there is no result (heuristic)
void class_141cffd28__vf211(struct class_141cffd28 *this)
{
    this->f0x2e0_64 = 0;
    this->f0x278_64 = 0;
    this->vt->vf144(this) /* likely */; return;
}
