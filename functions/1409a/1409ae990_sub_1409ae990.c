/* sub_1409ae990 @ 0x1409ae990
 * 11 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1409aec90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1409ae990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140437a00_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1409aec90_0; /* likely: accessed elsewhere (types.h) */

struct s_1409aec90_1; /* likely: accessed elsewhere (types.h) */

// 0x1409ae990 sub_1409ae990 (11 bytes)
// likely: that there is no result (heuristic)
void sub_1409ae990(struct s_1409aec90_0 *a1, struct s_1409aec90_1 *a2)
{
    sub_1409aec90(a1, a2, 1); return;
}
