/* sub_1410044b0 @ 0x1410044b0
 * 19 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141034890
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410044b0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141000a70_1; /* likely: accessed elsewhere (types.h) */

struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

// 0x1410044b0 sub_1410044b0 (19 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_1410044b0(struct s_141000a70_1 *a1, struct s_141034890_1 *a2, uint8_t a3)
{
    return sub_141034890((void *)a1 + 176, a2, a1, a3) /* likely */;
}
