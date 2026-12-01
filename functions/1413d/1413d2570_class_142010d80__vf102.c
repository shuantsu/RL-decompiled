/* class_142010d80::vf102 @ 0x1413d2570
 * name: class_142010d80::vf102 (vtable); C name class_142010d80__vf102
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 97 (offset 0x308) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010d80 (slot 102, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 102 of 0x142010d80 vtable_142010d80 [code]
 *   slot 102 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 102 of 0x142053f30 vtable_142053f30 [code]
 *   slot 102 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142010d80__vf102(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h */

// 0x1413d2570 class_142010d80__vf102 (10 bytes)
// likely: that there is no result (heuristic)
void class_142010d80__vf102(struct class_142010d80 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry

    this->vt->vf97(this, rdx, r8) /* likely */; return;
}
