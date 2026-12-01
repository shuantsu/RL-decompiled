/* sub_14041a610 @ 0x14041a610
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be9b0, unwind sub_1419be9d0, unwind sub_1419be9e0
 * calls:
 *   0x14041a659 sub_140550340
 *   0x14041a666 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b87330 g_141b87330 stored
 *   0x1424f3898 g_1424f3898 write|arg 8
 *   0x1424f38a8 g_1424f38a8 write 16
 *   0x1424f38b8 g_1424f38b8 read|write 1,4
 *   0x1424f38c0 g_1424f38c0 read|write 8
 *   0x1424f38c8 g_1424f38c8 read|write 4
 * interface:
 *   signature: i64@rax sub_14041a610()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041a610 sub_14041a610 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_14041a610(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f38c8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f38c8 = v1 | 1;
        *(uint128_u *)&g_1424f38a8 = 0;
        *(uint32_u *)&g_1424f38b8 = *(uint32_u *)&g_1424f38b8 & 0xfffffffe;
        *(ptr_u *)&g_1424f3898 = (void *)&g_141b87330;
        *(uint64_u *)&g_1424f38c0 = 0;
        sub_140550340(&g_1424f3898);
        atexit(sub_141a03cf0);
    }
    if ((*(uint8_t *)&g_1424f38b8 & 1) != 0) {
        return *(uint64_u *)&g_1424f38c0;
    }
    for (;;) {
    }
}
