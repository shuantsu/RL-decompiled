/* sub_140d5d3a0 @ 0x140d5d3a0
 * 10 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_140d62a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d5d3a0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d62a40_1; /* likely: accessed elsewhere (types.h) */

// 0x140d5d3a0 sub_140d5d3a0 (10 bytes)
// likely: that there is no result (heuristic)
void sub_140d5d3a0(struct s_140d62a40_1 *a1)
{
    sub_140d62a40(__noarg, a1); return;
}
