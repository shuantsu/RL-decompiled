/* sub_14041a910 @ 0x14041a910
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419beb30, unwind sub_1419beb50, unwind sub_1419beb60
 * calls:
 *   0x14041a959 sub_140550340
 *   0x14041a966 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b858f8 g_141b858f8 stored
 *   0x1424f3560 g_1424f3560 write|arg 8
 *   0x1424f3570 g_1424f3570 write 16
 *   0x1424f3580 g_1424f3580 read|write 1,4
 *   0x1424f3588 g_1424f3588 read|write 8
 *   0x1424f3590 g_1424f3590 read|write 4
 * interface:
 *   signature: i64@rax sub_14041a910()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041a910 sub_14041a910 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_14041a910(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f3590;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3590 = v1 | 1;
        *(uint128_u *)&g_1424f3570 = 0;
        *(uint32_u *)&g_1424f3580 = *(uint32_u *)&g_1424f3580 & 0xfffffffe;
        *(ptr_u *)&g_1424f3560 = (void *)&g_141b858f8;
        *(uint64_u *)&g_1424f3588 = 0;
        sub_140550340(&g_1424f3560);
        atexit(sub_141a03f20);
    }
    if ((*(uint8_t *)&g_1424f3580 & 1) != 0) {
        return *(uint64_u *)&g_1424f3588;
    }
    for (;;) {
    }
}
