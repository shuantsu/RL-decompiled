/* sub_141988f90 @ 0x141988f90
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_14177b900, this-adjust +0x58
 * tail calls:
 *   sub_14177b900
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141988f90(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141988fa0_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141988f90 sub_141988f90 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141988f90(void *a1)
{
    sub_14177b900(a1 + 88); return;
}
