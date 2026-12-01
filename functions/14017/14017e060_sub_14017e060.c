/* sub_14017e060 @ 0x14017e060
 * 56 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14017e07e sqrt (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423db7f4 g_1423db7f4 write 4
 * interface:
 *   signature: v128@xmm0 sub_14017e060()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rax}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14017e060 sub_14017e060 (56 bytes)
// likely: the result (heuristic)
uint128_t sub_14017e060(void)
{
    *(uint32_u *)&g_1423db7f4 = 0x4062dfc5;
    return 0x3ffc5bf84062dfc5;
}
