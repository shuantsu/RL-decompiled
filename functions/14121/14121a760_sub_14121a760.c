/* sub_14121a760 @ 0x14121a760
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121a765 __chkstk
 * tail calls:
 *   sub_14121ad40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14121a760(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14121ad40_0; /* likely: accessed elsewhere (types.h) */

// 0x14121a760 sub_14121a760 (25 bytes)
// likely: the result (heuristic)
int32_t sub_14121a760(struct s_14121ad40_0 *a1)
{
    __chkstk();
    return sub_14121ad40(a1, 8);
}
