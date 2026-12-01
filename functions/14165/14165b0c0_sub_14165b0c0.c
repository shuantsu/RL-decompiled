/* sub_14165b0c0 @ 0x14165b0c0
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14165ad40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142026700 g_142026700 arg
 * interface:
 *   signature: i64@rax sub_14165b0c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165ad40_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_1; /* likely: accessed elsewhere (types.h) */

// 0x14165b0c0 sub_14165b0c0 (12 bytes)
// likely: the result (heuristic)
uint64_t sub_14165b0c0(struct s_14165ad40_0 *a1, struct s_14165ad40_1 *a2)
{
    return sub_14165ad40(a1, a2, &g_142026700);
}
