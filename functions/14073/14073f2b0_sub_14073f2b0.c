/* sub_14073f2b0 @ 0x14073f2b0
 * 7 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140734ed0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14073f2b0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140734ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x14073f2b0 sub_14073f2b0 (7 bytes)
// likely: that there is no result (heuristic)
void sub_14073f2b0(struct s_140734ed0_0 *a1)
{
    sub_140734ed0(a1, 0); return;
}
