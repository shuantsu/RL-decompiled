/* sub_141244fe0 @ 0x141244fe0
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141244fe5 __chkstk
 * tail calls:
 *   sub_141242b60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141244fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121ed80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141242b60_0; /* likely: accessed elsewhere (types.h) */

struct s_141242b60_1; /* likely: accessed elsewhere (types.h) */

// 0x141244fe0 sub_141244fe0 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_141244fe0(struct s_141242b60_0 *a1, struct s_141242b60_1 *a2)
{
    __chkstk();
    return sub_141242b60(a1, a2);
}
