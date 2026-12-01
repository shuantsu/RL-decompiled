/* sub_14153a400 @ 0x14153a400
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141374610, this-adjust +0x10
 * tail calls:
 *   sub_141374610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420232d0 slot 19, class_1420561b0 slot 19
 * vtable slots:
 *   slot 19 of 0x1420232d0 vtable_1420232d0 [code]
 *   slot 19 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: void sub_14153a400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14153a400 sub_14153a400 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14153a400(void *a1, void *a2)
{
    sub_141374610(a1 + 16, a2); return;
}
