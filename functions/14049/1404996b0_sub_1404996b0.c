/* sub_1404996b0 @ 0x1404996b0
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1d30, unwind sub_1419c1d50, unwind sub_1419c1d60
 * calls:
 *   0x1404996f9 sub_140550340
 *   0x140499706 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba7e88 g_141ba7e88 stored
 *   0x1424f53d0 g_1424f53d0 write|arg 8
 *   0x1424f53e0 g_1424f53e0 write 16
 *   0x1424f53f0 g_1424f53f0 read|write 1,4
 *   0x1424f53f8 g_1424f53f8 read|write 8
 *   0x1424f5400 g_1424f5400 read|write 4
 * interface:
 *   signature: i64@rax sub_1404996b0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404996b0 sub_1404996b0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_1404996b0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f5400;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f5400 = v1 | 1;
        *(uint128_u *)&g_1424f53e0 = 0;
        *(uint32_u *)&g_1424f53f0 = *(uint32_u *)&g_1424f53f0 & 0xfffffffe;
        *(ptr_u *)&g_1424f53d0 = (void *)&g_141ba7e88;
        *(uint64_u *)&g_1424f53f8 = 0;
        sub_140550340(&g_1424f53d0);
        atexit(sub_141a06eb0);
    }
    if ((*(uint8_t *)&g_1424f53f0 & 1) != 0) {
        return *(uint64_u *)&g_1424f53f8;
    }
    for (;;) {
    }
}
