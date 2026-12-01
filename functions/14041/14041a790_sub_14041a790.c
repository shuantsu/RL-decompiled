/* sub_14041a790 @ 0x14041a790
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bea70, unwind sub_1419bea90, unwind sub_1419beaa0
 * calls:
 *   0x14041a7d9 sub_140550340
 *   0x14041a7e6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b87290 g_141b87290 stored
 *   0x1424f3828 g_1424f3828 write|arg 8
 *   0x1424f3838 g_1424f3838 write 16
 *   0x1424f3848 g_1424f3848 read|write 1,4
 *   0x1424f3850 g_1424f3850 read|write 8
 *   0x1424f3858 g_1424f3858 read|write 4
 * interface:
 *   signature: i64@rax sub_14041a790()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041a790 sub_14041a790 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_14041a790(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f3858;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3858 = v1 | 1;
        *(uint128_u *)&g_1424f3838 = 0;
        *(uint32_u *)&g_1424f3848 = *(uint32_u *)&g_1424f3848 & 0xfffffffe;
        *(ptr_u *)&g_1424f3828 = (void *)&g_141b87290;
        *(uint64_u *)&g_1424f3850 = 0;
        sub_140550340(&g_1424f3828);
        atexit(sub_141a03de0);
    }
    if ((*(uint8_t *)&g_1424f3848 & 1) != 0) {
        return *(uint64_u *)&g_1424f3850;
    }
    for (;;) {
    }
}
