/* class_141c3c118::vf57 @ 0x1405f7d50
 * name: class_141c3c118::vf57 (vtable); C name class_141c3c118__vf57
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 56 (offset 0x1c0) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c3c118 (slot 57, introduced)
 * vtable slots:
 *   slot 57 of 0x141c3c118 vtable_141c3c118 [code]
 * interface:
 *   signature: void class_141c3c118__vf57(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h */

// 0x1405f7d50 class_141c3c118__vf57 (10 bytes)
// likely: that there is no result (heuristic)
void class_141c3c118__vf57(struct class_141c3c118 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry

    this->vt->vf56(this, rdx, r8) /* likely */; return;
}
