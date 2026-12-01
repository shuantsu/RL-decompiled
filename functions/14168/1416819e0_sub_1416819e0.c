/* sub_1416819e0 @ 0x1416819e0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_141681800
 * tail calls:
 *   sub_141681800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416819e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141681800_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141681800_0; /* likely: accessed elsewhere (types.h) */

struct s_141681800_1; /* likely: accessed elsewhere (types.h) */

// 0x1416819e0 sub_1416819e0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1416819e0(struct s_141681800_0 *a1, struct s_141681800_1 *a2)
{
    sub_141681800(a1, a2); return;
}
