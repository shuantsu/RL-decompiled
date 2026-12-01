/* sub_141737190 @ 0x141737190
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_141737c80, this-adjust +0x6140
 * tail calls:
 *   sub_141737c80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141737190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141737c80_1; /* likely: accessed elsewhere (types.h) */

// 0x141737190 sub_141737190 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141737190(void *a1, struct s_141737c80_1 *a2)
{
    sub_141737c80(a1 + 0x6140, a2); return;
}
