/* sub_14082e450 @ 0x14082e450
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_14082b7d0
 * tail calls:
 *   sub_14082b7d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14082e450(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082b7d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14082e450 sub_14082e450 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14082e450(struct s_14082b7d0_0 *a1)
{
    sub_14082b7d0(a1); return;
}
