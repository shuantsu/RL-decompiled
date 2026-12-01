/* sub_1418c7300 @ 0x1418c7300
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_14177b830, this-adjust +0x30
 * tail calls:
 *   sub_14177b830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418c7300(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418c7300 sub_1418c7300 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7300(void *a1)
{
    sub_14177b830(a1 + 48); return;
}
