/* sub_1411a5e90 @ 0x1411a5e90
 * 63 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a5e95 __chkstk
 *   0x1411a5eab sub_1411ecc10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423997e8 g_1423997e8 read 4
 *   0x142519f00 g_142519f00 arg
 *   0x142519f04 g_142519f04 read 4
 * interface:
 *   signature: i32@rax sub_1411a5e90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411a5e90 sub_1411a5e90 (63 bytes)
// likely: the result (heuristic)
int32_t sub_1411a5e90(void)
{
    uint64_t v1;
    uint32_t v2;

    __chkstk();
    v1 = sub_1411ecc10(&g_142519f00, sub_1411a7760);
    if (((uint32_t)v1 != 0 ? *(uint32_u *)&g_142519f04 : 0) == 0) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)&g_1423997e8;
    }
    return v2;
}
