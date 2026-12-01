/* class_141c3c118::vf52 @ 0x1405f4070
 * name: class_141c3c118::vf52 (vtable); C name class_141c3c118__vf52
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 53 (offset 0x1a8) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c3c118 (slot 52, introduced)
 * vtable slots:
 *   slot 52 of 0x141c3c118 vtable_141c3c118 [code]
 * interface:
 *   signature: void class_141c3c118__vf52(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf8 at 0x1400c6f17, through class_141c3c118::vf52
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

struct class_141ffeec8; /* likely: a class, its layout is in types.h */

// 0x1405f4070 class_141c3c118__vf52 (10 bytes)
// likely: that there is no result (heuristic)
void class_141c3c118__vf52(struct class_141c3c118 *this)
{
    this->vt->vf53_DumpTempAllocsToFile(this) /* likely */; return;
}
