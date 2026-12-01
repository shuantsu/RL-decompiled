/* sub_1411a2c20 @ 0x1411a2c20
 * 44 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a2c25 __chkstk
 *   0x1411a2c3b sub_1411ecc10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519ef0 g_142519ef0 read 8
 *   0x142519ef8 g_142519ef8 arg
 * interface:
 *   signature: i64@rax sub_1411a2c20()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411a2c20 sub_1411a2c20 (44 bytes)
// likely: the result (heuristic)
uint64_t sub_1411a2c20(void)
{
    __chkstk();
    sub_1411ecc10(&g_142519ef8, sub_1411a2e40);
    return *(uint64_u *)&g_142519ef0;
}
