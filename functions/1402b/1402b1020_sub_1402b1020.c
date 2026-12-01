/* sub_1402b1020 @ 0x1402b1020
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 15 (offset 0x78) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a62750 (slot 30, introduced)
 * class: class_141a62750 (slot 32, introduced)
 * vtable slots:
 *   slot 30 of 0x141a62750 vtable_141a62750 [code]
 *   slot 32 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void sub_1402b1020(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h */

// 0x1402b1020 sub_1402b1020 (7 bytes)
// likely: that there is no result (heuristic)
void sub_1402b1020(struct class_141a62750 *this)
{
    uint64_t rdx; // = rdx at entry

    this->vt->vf15(this, rdx) /* likely */; return;
}
