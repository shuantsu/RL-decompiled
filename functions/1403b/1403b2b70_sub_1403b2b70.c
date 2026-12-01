/* sub_1403b2b70 @ 0x1403b2b70
 * 14 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403b0170
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403b2b70(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b0170_0; /* likely: accessed elsewhere (types.h) */

// 0x1403b2b70 sub_1403b2b70 (14 bytes)
// likely: that there is no result (heuristic)
void sub_1403b2b70(struct s_1403b0170_0 *a1)
{
    sub_1403b0170(a1, a1, 1); return;
}
