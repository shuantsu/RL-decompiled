/* sub_140f274c0 @ 0x140f274c0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1403b21d0
 * tail calls:
 *   sub_1403b21d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eb1810 slot 19, class_141eb1a88 slot 19, class_141ece3c0 slot 19, class_141ece630 slot 19, class_141ece8a0 slot 19, class_141eceb10 slot 19, class_141eced80 slot 19, class_141eceff0 slot 19, … (18 in all)
 * vtable slots:
 *   slot 19 of 0x141eb1810 vtable_141eb1810 [code]
 *   slot 19 of 0x141eb1a88 vtable_141eb1a88 [code]
 *   slot 19 of 0x141ece3c0 vtable_141ece3c0 [code]
 *   slot 19 of 0x141ece630 vtable_141ece630 [code]
 *   slot 19 of 0x141ece8a0 vtable_141ece8a0 [code]
 *   slot 19 of 0x141eceb10 vtable_141eceb10 [code]
 *   slot 19 of 0x141eced80 vtable_141eced80 [code]
 *   slot 19 of 0x141eceff0 vtable_141eceff0 [code]
 *   slot 19 of 0x141ecf260 vtable_141ecf260 [code]
 *   slot 19 of 0x141ecf4d0 vtable_141ecf4d0 [code]
 *   slot 19 of 0x141ecf740 vtable_141ecf740 [code]
 *   slot 19 of 0x141ecf9b0 vtable_141ecf9b0 [code]
 *   slot 19 of 0x141ecfc20 vtable_141ecfc20 [code]
 *   slot 19 of 0x141ecfe90 vtable_141ecfe90 [code]
 *   slot 19 of 0x141ed0100 vtable_141ed0100 [code]
 *   slot 19 of 0x141ed1290 vtable_141ed1290 [code]
 * interface:
 *   signature: void sub_140f274c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b21d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b21d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f274c0 sub_140f274c0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140f274c0(struct s_1403b21d0_0 *a1, struct s_1403b21d0_1 *a2)
{
    sub_1403b21d0(a1, a2); return;
}
