/* sub_14161d0f0 @ 0x14161d0f0
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_141576ad0, this-adjust +0xa8
 * tail calls:
 *   sub_141576ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14161d0f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

// 0x14161d0f0 sub_14161d0f0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_14161d0f0(void *a1, struct s_141576ad0_1 *a2)
{
    sub_141576ad0(a1 + 168, a2); return;
}
