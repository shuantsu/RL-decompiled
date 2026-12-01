/* class_141cfe248::vf211 @ 0x1409b3b10
 * name: class_141cfe248::vf211 (vtable); C name class_141cfe248__vf211
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 144 (offset 0x480) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cfe248 (slot 211, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 211 of 0x141cfe248 vtable_141cfe248 [code]
 *   slot 211 of 0x141cfe900 vtable_141cfe900 [code]
 *   slot 211 of 0x141d00a98 vtable_141d00a98 [code]
 *   slot 211 of 0x141d01808 vtable_141d01808 [code]
 *   slot 211 of 0x141d01ec0 vtable_141d01ec0 [code]
 *   slot 211 of 0x141d02578 vtable_141d02578 [code]
 *   slot 211 of 0x141d02c30 vtable_141d02c30 [code]
 *   slot 211 of 0x141d032e8 vtable_141d032e8 [code]
 *   slot 211 of 0x141d039a0 vtable_141d039a0 [code]
 *   slot 211 of 0x141d04058 vtable_141d04058 [code]
 * interface:
 *   signature: void class_141cfe248__vf211(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfe248; /* likely: a class, its layout is in types.h */

// 0x1409b3b10 class_141cfe248__vf211 (10 bytes)
// likely: that there is no result (heuristic)
void class_141cfe248__vf211(struct class_141cfe248 *this)
{
    this->vt->vf144(this) /* likely */; return;
}
