/* sub_14147e020 @ 0x14147e020
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_141370ab0, this-adjust +0xa0
 * tail calls:
 *   sub_141370ab0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14147e020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141361820_0; /* likely: accessed elsewhere (types.h) */

// 0x14147e020 sub_14147e020 (12 bytes)
// likely: that there is no result (heuristic)
void sub_14147e020(void *a1, struct s_141361820_0 *a2)
{
    sub_141370ab0(a1 + 160, a2); return;
}
