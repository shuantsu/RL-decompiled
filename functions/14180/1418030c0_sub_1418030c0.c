/* sub_1418030c0 @ 0x1418030c0
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_1418055a0
 * tail calls:
 *   sub_1418055a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418030c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802b30_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1418055a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418055a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418030c0 sub_1418030c0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1418030c0(struct s_1418055a0_0 *a1, struct s_1418055a0_1 *a2)
{
    sub_1418055a0(a1, a2); return;
}
