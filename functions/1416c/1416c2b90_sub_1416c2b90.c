/* sub_1416c2b90 @ 0x1416c2b90
 * 8 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1416c7810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416c2b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c7810_1; /* likely: accessed elsewhere (types.h) */

// 0x1416c2b90 sub_1416c2b90 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c2b90(void *a1, struct s_1416c7810_1 *a2, void *a3)
{
    return sub_1416c7810(a1, a2, a3, 0);
}
