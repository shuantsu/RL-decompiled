/* sub_1404eac20 @ 0x1404eac20
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403b2580
 * tail calls:
 *   sub_1403b2580
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bb8ae0 slot 21, class_141bb8e00 slot 21, class_141bb9120 slot 21, class_141bb9440 slot 21, class_141bb9760 slot 21, class_141bb9a80 slot 21, class_141bb9da0 slot 21, class_141bba0c0 slot 21, … (132 in all)
 * vtable slots:
 *   slot 21 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 21 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 21 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 21 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 21 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 21 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 21 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 21 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 21 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 21 of 0x141bba700 vtable_141bba700 [code]
 *   slot 21 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 21 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 21 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 21 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 21 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 21 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: void sub_1404eac20(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404eac20 sub_1404eac20 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1404eac20(void *a1)
{
    sub_1403b2580(a1); return;
}
