/* class_14207d4d0::vf110 @ 0x1417eaf60
 * name: class_14207d4d0::vf110 (vtable); C name class_14207d4d0__vf110
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141773420, this-adjust +0x298
 * tail calls:
 *   sub_141773420
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 110, introduced)
 * vtable slots:
 *   slot 110 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf110(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1417eaf60 class_14207d4d0__vf110 (12 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf110(struct class_14207d4d0 *this)
{
    sub_141773420((void *)this + 664); return;
}
