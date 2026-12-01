/* sub_141093c30 @ 0x141093c30
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141f21b98::vf5
 * tail calls:
 *   class_141f21b98::vf5
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f222d0 slot 5, class_141f224b0 slot 5, class_141f237e0 slot 5
 * vtable slots:
 *   slot 5 of 0x141f222d0 vtable_141f222d0 [code]
 *   slot 5 of 0x141f224b0 vtable_141f224b0 [code]
 *   slot 5 of 0x141f237e0 vtable_141f237e0 [code]
 * interface:
 *   signature: void sub_141093c30(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21b98; /* likely: a class, its layout is in types.h */

// 0x141093c30 sub_141093c30 (5 bytes)
// likely: that there is no result (heuristic)
void sub_141093c30(struct class_141f21b98 *a1)
{
    class_141f21b98__vf5(a1); return;
}
