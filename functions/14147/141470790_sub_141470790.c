/* sub_141470790 @ 0x141470790
 * 28 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147079b sub_1413cc2a0
 * tail calls:
 *   sub_14147aae0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141470790(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x141470790 sub_141470790 (28 bytes)
// likely: that there is no result (heuristic)
void sub_141470790(void *a1)
{
    sub_14147aae0(sub_1413cc2a0(a1 - 304)); return;
}
