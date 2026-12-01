/* sub_1414ee910 @ 0x1414ee910
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_14201a758::vf1
 * tail calls:
 *   class_14201a758::vf1
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201b280 slot 1, class_14201f348 slot 1
 * vtable slots:
 *   slot 1 of 0x14201b280 vtable_14201b280 [code]
 *   slot 1 of 0x14201f348 vtable_14201f348 [code]
 * interface:
 *   signature: void sub_1414ee910(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a758; /* likely: a class, its layout is in types.h */

// 0x1414ee910 sub_1414ee910 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1414ee910(struct class_14201a758 *a1)
{
    class_14201a758__vf1(a1); return;
}
