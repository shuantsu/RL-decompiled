/* sub_140b69db0 @ 0x140b69db0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403a7810
 * tail calls:
 *   sub_1403a7810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d5bca0 slot 9, class_141d61c48 slot 9, class_141d69e20 slot 9, class_141d6abd0 slot 9, class_141d6cc10 slot 9, class_141e45ac8 slot 9, class_141ece3c0 slot 9, class_141ece630 slot 9, … (20 in all)
 * vtable slots:
 *   slot 9 of 0x141d5bca0 vtable_141d5bca0 [code]
 *   slot 9 of 0x141d61c48 vtable_141d61c48 [code]
 *   slot 9 of 0x141d69e20 vtable_141d69e20 [code]
 *   slot 9 of 0x141d6abd0 vtable_141d6abd0 [code]
 *   slot 9 of 0x141d6cc10 vtable_141d6cc10 [code]
 *   slot 9 of 0x141e45ac8 vtable_141e45ac8 [code]
 *   slot 9 of 0x141ece3c0 vtable_141ece3c0 [code]
 *   slot 9 of 0x141ece630 vtable_141ece630 [code]
 *   slot 9 of 0x141ece8a0 vtable_141ece8a0 [code]
 *   slot 9 of 0x141eceb10 vtable_141eceb10 [code]
 *   slot 9 of 0x141eced80 vtable_141eced80 [code]
 *   slot 9 of 0x141eceff0 vtable_141eceff0 [code]
 *   slot 9 of 0x141ecf260 vtable_141ecf260 [code]
 *   slot 9 of 0x141ecf4d0 vtable_141ecf4d0 [code]
 *   slot 9 of 0x141ecf740 vtable_141ecf740 [code]
 *   slot 9 of 0x141ecf9b0 vtable_141ecf9b0 [code]
 * interface:
 *   signature: void sub_140b69db0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a7810_0; /* likely: accessed elsewhere (types.h) */

// 0x140b69db0 sub_140b69db0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140b69db0(struct s_1403a7810_0 *a1)
{
    sub_1403a7810(a1); return;
}
