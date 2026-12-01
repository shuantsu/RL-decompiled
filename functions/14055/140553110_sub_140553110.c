/* sub_140553110 @ 0x140553110
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_140552e50
 * tail calls:
 *   sub_140552e50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140553110(i64 a0@rcx (unused), i64 a1@rdx, i8 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140552e50_1; /* likely: accessed elsewhere (types.h) */

struct s_140552e50_3; /* likely: accessed elsewhere (types.h) */

// 0x140553110 sub_140553110 (5 bytes)
// likely: the result (heuristic)
int32_t sub_140553110(uint64_t a1, struct s_140552e50_1 *a2, uint8_t a3, struct s_140552e50_3 *a4)
{
    return sub_140552e50(__noarg, a2, a3, a4);
}
