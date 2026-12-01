/* sub_141081980 @ 0x141081980
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108198b sub_140fa5f80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * interface:
 *   signature: i64@rax sub_141081980(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141081980 sub_141081980 (37 bytes)
// likely: the result (heuristic)
void *sub_141081980(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_140fa5f80(*(uint64_u *)&g_142517c38, a2, a3);
    return (void *)(v1 != 0 ? v1 + 8 : 0);
}
