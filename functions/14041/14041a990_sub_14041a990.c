/* sub_14041a990 @ 0x14041a990
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419beb70, unwind sub_1419beb90, unwind sub_1419beba0
 * calls:
 *   0x14041a9d9 sub_140550340
 *   0x14041a9e6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b87480 g_141b87480 stored
 *   0x1424f3940 g_1424f3940 write|arg 8
 *   0x1424f3950 g_1424f3950 write 16
 *   0x1424f3960 g_1424f3960 read|write 1,4
 *   0x1424f3968 g_1424f3968 read|write 8
 *   0x1424f3970 g_1424f3970 read|write 4
 * interface:
 *   signature: i64@rax sub_14041a990()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041a990 sub_14041a990 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_14041a990(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f3970;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3970 = v1 | 1;
        *(uint128_u *)&g_1424f3950 = 0;
        *(uint32_u *)&g_1424f3960 = *(uint32_u *)&g_1424f3960 & 0xfffffffe;
        *(ptr_u *)&g_1424f3940 = (void *)&g_141b87480;
        *(uint64_u *)&g_1424f3968 = 0;
        sub_140550340(&g_1424f3940);
        atexit(sub_141a03f70);
    }
    if ((*(uint8_t *)&g_1424f3960 & 1) != 0) {
        return *(uint64_u *)&g_1424f3968;
    }
    for (;;) {
    }
}
