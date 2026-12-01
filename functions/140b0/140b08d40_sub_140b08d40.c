/* sub_140b08d40 @ 0x140b08d40
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_140afce80
 * tail calls:
 *   sub_140afce80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b08d40(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afce80_0; /* likely: accessed elsewhere (types.h) */

// 0x140b08d40 sub_140b08d40 (5 bytes)
// likely: the result (heuristic)
int32_t sub_140b08d40(struct s_140afce80_0 *a1)
{
    return sub_140afce80(a1);
}
