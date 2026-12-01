/* sub_14044c860 @ 0x14044c860
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044c86d sub_1403e40c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f3a28 g_1424f3a28 read 4
 * interface:
 *   signature: i64@rax sub_14044c860()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14044c860 sub_14044c860 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_14044c860(void)
{
    return sub_1403e40c0() + *(int32_u *)&g_1424f3a28;
}
