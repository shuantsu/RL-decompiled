/* class_141d39798::vf35 @ 0x140adebb0
 * name: class_141d39798::vf35 (vtable); C name class_141d39798__vf35
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 34 (offset 0x110) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d39798 (slot 35, overrides class_141d30380::vf35; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 35 of 0x141d39798 vtable_141d39798 [code]
 *   slot 35 of 0x141d39978 vtable_141d39978 [code]
 *   slot 35 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39798__vf35(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39798; /* likely: a class, its layout is in types.h */

// 0x140adebb0 class_141d39798__vf35 (10 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__vf35(struct class_141d39798 *this)
{
    uint64_t rdx; // = rdx at entry

    this->vt->vf34(this, rdx) /* likely */; return;
}
