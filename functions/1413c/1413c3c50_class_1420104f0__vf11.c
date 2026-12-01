/* class_1420104f0::vf11 @ 0x1413c3c50
 * name: class_1420104f0::vf11 (vtable); C name class_1420104f0__vf11
 * 13 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420104f0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x1420104f0 vtable_1420104f0 [code]
 * interface:
 *   signature: void class_1420104f0__vf11(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420104f0; /* likely: a class, its layout is in types.h */

// 0x1413c3c50 class_1420104f0__vf11 (13 bytes)
// likely: that there is no result (heuristic)
void class_1420104f0__vf11(struct class_1420104f0 *this)
{
    uint64_t rdx; // = rdx at entry

    this->vt->vf14(this, rdx, 1) /* likely */; return;
}
