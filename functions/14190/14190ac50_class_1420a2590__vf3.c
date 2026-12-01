/* class_1420a2590::vf3 @ 0x14190ac50
 * name: class_1420a2590::vf3 (vtable); C name class_1420a2590__vf3
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 5 (offset 0x28) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a2590 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf3(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h */

// 0x14190ac50 class_1420a2590__vf3 (7 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf3(struct class_1420a2590 *this)
{
    uint64_t rdx; // = rdx at entry

    this->vt->vf5(this, rdx) /* likely */; return;
}
