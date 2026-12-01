/* sub_14038f780 @ 0x14038f780
 * 15 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038f784 sub_140324820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14038f780()  [parameters likely, at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14038f780 sub_14038f780 (15 bytes)
// likely: the result (heuristic)
uint64_t sub_14038f780(void)
{
    uint64_t rcx; // = rcx at entry

    return sub_140324820(rcx) /* likely */;
}
