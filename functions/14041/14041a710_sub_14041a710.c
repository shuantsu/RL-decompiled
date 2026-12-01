/* sub_14041a710 @ 0x14041a710
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bea30, unwind sub_1419bea50, unwind sub_1419bea60
 * calls:
 *   0x14041a759 sub_140550340
 *   0x14041a766 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b872e0 g_141b872e0 stored
 *   0x1424f3860 g_1424f3860 write|arg 8
 *   0x1424f3870 g_1424f3870 write 16
 *   0x1424f3880 g_1424f3880 read|write 1,4
 *   0x1424f3888 g_1424f3888 read|write 8
 *   0x1424f3890 g_1424f3890 read|write 4
 * interface:
 *   signature: i64@rax sub_14041a710()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041a710 sub_14041a710 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_14041a710(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f3890;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3890 = v1 | 1;
        *(uint128_u *)&g_1424f3870 = 0;
        *(uint32_u *)&g_1424f3880 = *(uint32_u *)&g_1424f3880 & 0xfffffffe;
        *(ptr_u *)&g_1424f3860 = (void *)&g_141b872e0;
        *(uint64_u *)&g_1424f3888 = 0;
        sub_140550340(&g_1424f3860);
        atexit(sub_141a03d90);
    }
    if ((*(uint8_t *)&g_1424f3880 & 1) != 0) {
        return *(uint64_u *)&g_1424f3888;
    }
    for (;;) {
    }
}
