/* sub_1402b9af0 @ 0x1402b9af0
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 16 (offset 0x80) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a62750 (slot 31, introduced)
 * class: class_141a62750 (slot 33, introduced)
 * vtable slots:
 *   slot 31 of 0x141a62750 vtable_141a62750 [code]
 *   slot 33 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void sub_1402b9af0(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62750; /* likely: a class, its layout is in types.h */

// 0x1402b9af0 sub_1402b9af0 (10 bytes)
// likely: that there is no result (heuristic)
void sub_1402b9af0(struct class_141a62750 *this)
{
    uint64_t rdx; // = rdx at entry

    this->vt->vf16(this, rdx) /* likely */; return;
}
