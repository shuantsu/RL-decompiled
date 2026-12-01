/* sub_1416f03c0 @ 0x1416f03c0
 * 45 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f03e3 sub_1416ef870
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_1416f03c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e1950_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1416ef870_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f03c0 sub_1416f03c0 (45 bytes)
// likely: the result (heuristic)
int32_t sub_1416f03c0(struct s_1416ef870_0 *a1)
{
    return sub_1416ef870(a1, 7, sub_1416efa80, sub_1416efad0, sub_1416f0af0);
}
