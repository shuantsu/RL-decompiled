/* class_142097848::vf120 @ 0x141895ae0
 * name: class_142097848::vf120 (vtable); C name class_142097848__vf120
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 120 (offset 0x3c0) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142097848 (slot 120, introduced)
 * vtable slots:
 *   slot 120 of 0x142097848 vtable_142097848 [code]
 * interface:
 *   signature: void class_142097848__vf120(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142097848::vf120 at 0x141895ae3, through class_142097848::vf120
 */
struct class_142097848; /* likely: a class, its layout is in types.h */

// 0x141895ae0 class_142097848__vf120 (10 bytes)
// likely: that there is no result (heuristic)
void class_142097848__vf120(struct class_142097848 *this)
{
    this->vt->vf120(this) /* likely */; return;
}
