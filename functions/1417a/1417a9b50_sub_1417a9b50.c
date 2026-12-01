/* sub_1417a9b50 @ 0x1417a9b50
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_14176aa40
 * tail calls:
 *   sub_14176aa40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a9b50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176aa40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176aa40_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a9b50 sub_1417a9b50 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1417a9b50(struct s_14176aa40_0 *a1, uint32_t a2, void *a3)
{
    sub_14176aa40(a1, a2, a3); return;
}
