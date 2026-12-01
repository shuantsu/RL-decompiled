/* sub_1408669e0 @ 0x1408669e0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141cb6f60::vf80
 * tail calls:
 *   class_141cb6f60::vf80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cb7b48 slot 80, class_141cb7e40 slot 80
 * vtable slots:
 *   slot 80 of 0x141cb7b48 vtable_141cb7b48 [code]
 *   slot 80 of 0x141cb7e40 vtable_141cb7e40 [code]
 * interface:
 *   signature: void sub_1408669e0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb6f60; /* likely: a class, its layout is in types.h */

// 0x1408669e0 sub_1408669e0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1408669e0(struct class_141cb6f60 *a1)
{
    class_141cb6f60__vf80(a1); return;
}
