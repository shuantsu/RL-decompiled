/* sub_1412151b0 @ 0x1412151b0
 * 50 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412151b5 __chkstk
 * tail calls:
 *   sub_1412141c0
 *   sub_141214250
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f91598 g_141f91598 arg
 * interface:
 *   signature: i64@rax sub_1412151b0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412151b0 sub_1412151b0 (50 bytes)
// likely: the result (heuristic)
uint64_t sub_1412151b0(struct s_1412141c0_0 *a1)
{
    __chkstk();
    if (a1 == NULL) {
        return sub_141214250(&g_141f91598);
    }
    return sub_1412141c0(a1, &g_141f91598);
}
