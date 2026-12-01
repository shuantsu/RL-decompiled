/* sub_14041a690 @ 0x14041a690
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be9f0, unwind sub_1419bea10, unwind sub_1419bea20
 * calls:
 *   0x14041a6d9 sub_140550340
 *   0x14041a6e6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b87240 g_141b87240 stored
 *   0x1424f37f0 g_1424f37f0 write|arg 8
 *   0x1424f3800 g_1424f3800 write 16
 *   0x1424f3810 g_1424f3810 read|write 1,4
 *   0x1424f3818 g_1424f3818 read|write 8
 *   0x1424f3820 g_1424f3820 read|write 4
 * interface:
 *   signature: i64@rax sub_14041a690()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041a690 sub_14041a690 (115 bytes)
// likely: the result (heuristic)
void *sub_14041a690(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f3820;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3820 = v1 | 1;
        *(uint128_u *)&g_1424f3800 = 0;
        *(uint32_u *)&g_1424f3810 = *(uint32_u *)&g_1424f3810 & 0xfffffffe;
        *(ptr_u *)&g_1424f37f0 = (void *)&g_141b87240;
        *(uint64_u *)&g_1424f3818 = 0;
        sub_140550340(&g_1424f37f0);
        atexit(sub_141a03d40);
    }
    if ((*(uint8_t *)&g_1424f3810 & 1) != 0) {
        return *(ptr_u *)&g_1424f3818;
    }
    for (;;) {
    }
}
