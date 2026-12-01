/* sub_1413d2540 @ 0x1413d2540
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 73 (offset 0x248) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010d80 (slot 97, introduced; also inherited by 4 classes)
 * class: class_142010d80 (slot 100, introduced; also inherited by 4 classes)
 * class: class_142010d80 (slot 101, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 97 of 0x142010d80 vtable_142010d80 [code]
 *   slot 100 of 0x142010d80 vtable_142010d80 [code]
 *   slot 101 of 0x142010d80 vtable_142010d80 [code]
 *   slot 97 of 0x142011168 vtable_142011168 [code]
 *   slot 101 of 0x142011168 vtable_142011168 [code]
 *   slot 97 of 0x142052d08 vtable_142052d08 [code]
 *   slot 101 of 0x142052d08 vtable_142052d08 [code]
 *   slot 97 of 0x142053880 vtable_142053880 [code]
 *   slot 101 of 0x142053880 vtable_142053880 [code]
 *   slot 97 of 0x142053f30 vtable_142053f30 [code]
 *   slot 100 of 0x142053f30 vtable_142053f30 [code]
 *   slot 101 of 0x142053f30 vtable_142053f30 [code]
 * interface:
 *   signature: void sub_1413d2540(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010d80::vf102 at 0x1413d2573, through class_142010d80::vf97
 * virtual caller (likely): class_142011168::vf102 at 0x1413d426b, through class_142011168::vf97
 */
struct class_142010d80; /* likely: a class, its layout is in types.h */

// 0x1413d2540 sub_1413d2540 (10 bytes)
// likely: that there is no result (heuristic)
void sub_1413d2540(struct class_142010d80 *this)
{
    uint64_t rdx; // = rdx at entry

    this->vt->vf73_Reserve(this, rdx) /* likely */; return;
}
