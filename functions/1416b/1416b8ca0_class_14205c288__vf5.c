/* class_14205c288::vf5 @ 0x1416b8ca0
 * name: class_14205c288::vf5 (vtable); C name class_14205c288__vf5
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141374610, this-adjust +0x18
 * tail calls:
 *   sub_141374610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14205c288 (slot 5, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 5 of 0x14205c288 vtable_14205c288 [code]
 *   slot 5 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 5 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c288__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h */

// 0x1416b8ca0 class_14205c288__vf5 (9 bytes)
// likely: that there is no result (heuristic)
void class_14205c288__vf5(struct class_14205c288 *this, void *a2)
{
    sub_141374610((void *)this + 24, a2); return;
}
