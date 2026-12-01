/* sub_1405fe990 @ 0x1405fe990
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_1403ed890, this-adjust +0x10
 * tail calls:
 *   sub_1403ed890
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405fe990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5360_0 (likely: the first parameter of 15 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403ed890_1; /* likely: accessed elsewhere (types.h) */

// 0x1405fe990 sub_1405fe990 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1405fe990(void *a1, struct s_1403ed890_1 *a2)
{
    sub_1403ed890(a1 + 16, a2); return;
}
