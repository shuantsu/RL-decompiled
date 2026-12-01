/* sub_141215180 @ 0x141215180
 * 35 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141215185 __chkstk
 * tail calls:
 *   sub_141213be0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f84560 g_141f84560 arg
 * interface:
 *   signature: i64@rax sub_141215180(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

// 0x141215180 sub_141215180 (35 bytes)
// likely: the result (heuristic)
uint64_t sub_141215180(struct s_141213be0_2 *a1)
{
    __chkstk();
    return sub_141213be0(&g_141f84560, 128, a1);
}
