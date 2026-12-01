/* sub_1408748f0 @ 0x1408748f0
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_140853a60
 * tail calls:
 *   sub_140853a60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1408748f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140853a60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140853a60_0; /* likely: accessed elsewhere (types.h) */

struct s_140853a60_1; /* likely: accessed elsewhere (types.h) */

// 0x1408748f0 sub_1408748f0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1408748f0(struct s_140853a60_0 *a1, struct s_140853a60_1 *a2, uint64_t a3)
{
    sub_140853a60(a1, a2, a3); return;
}
