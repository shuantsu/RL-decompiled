/* sub_1417a9b80 @ 0x1417a9b80
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_14176caa0
 * tail calls:
 *   sub_14176caa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a9b80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14081b280_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14176caa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14176caa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14176caa0_2; /* likely: accessed elsewhere (types.h) */

// 0x1417a9b80 sub_1417a9b80 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1417a9b80(struct s_14176caa0_0 *a1, struct s_14176caa0_1 *a2, struct s_14176caa0_2 *a3)
{
    sub_14176caa0(a1, a2, a3); return;
}
