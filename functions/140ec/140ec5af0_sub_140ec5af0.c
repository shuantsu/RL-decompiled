/* sub_140ec5af0 @ 0x140ec5af0
 * 14 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_140f1e2a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ec5af0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1e2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f1e2a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140ec5af0 sub_140ec5af0 (14 bytes)
// likely: that there is no result (heuristic)
void sub_140ec5af0(struct s_140f1e2a0_1 *a1, struct s_140f1e2a0_0 *a2)
{
    sub_140f1e2a0(a2, a1); return;
}
