/* sub_1417a38e0 @ 0x1417a38e0
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417a9d20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a38e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a9d20_1; /* likely: accessed elsewhere (types.h) */

// 0x1417a38e0 sub_1417a38e0 (11 bytes)
// likely: that there is no result (heuristic)
void sub_1417a38e0(uint64_t a1, void *a2, struct s_1417a9d20_1 *a3)
{
    sub_1417a9d20(a2, a3); return;
}
