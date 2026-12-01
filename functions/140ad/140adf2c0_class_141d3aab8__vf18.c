/* class_141d3aab8::vf18 @ 0x140adf2c0
 * name: class_141d3aab8::vf18 (vtable); C name class_141d3aab8__vf18
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 108 (offset 0x360) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d3aab8 (slot 18, overrides sub_1403b22b0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141d3aab8 vtable_141d3aab8 [code]
 *   slot 18 of 0x141d3ae20 vtable_141d3ae20 [code]
 * interface:
 *   signature: void class_141d3aab8__vf18(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3aab8; /* likely: a class, its layout is in types.h */

// 0x140adf2c0 class_141d3aab8__vf18 (10 bytes)
// likely: that there is no result (heuristic)
void class_141d3aab8__vf18(struct class_141d3aab8 *this)
{
    this->vt->vf108(this) /* likely */; return;
}
