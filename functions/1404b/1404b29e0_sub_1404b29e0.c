/* sub_1404b29e0 @ 0x1404b29e0
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2760, unwind sub_1419c2780, unwind sub_1419c2790
 * calls:
 *   0x1404b2a29 sub_140550340
 *   0x1404b2a36 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141bb03b0 g_141bb03b0 stored
 *   0x1424f5720 g_1424f5720 write|arg 8
 *   0x1424f5730 g_1424f5730 write 16
 *   0x1424f5740 g_1424f5740 read|write 1,4
 *   0x1424f5748 g_1424f5748 read|write 8
 *   0x1424f5750 g_1424f5750 read|write 4
 * interface:
 *   signature: i64@rax sub_1404b29e0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404b29e0 sub_1404b29e0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_1404b29e0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f5750;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f5750 = v1 | 1;
        *(uint128_u *)&g_1424f5730 = 0;
        *(uint32_u *)&g_1424f5740 = *(uint32_u *)&g_1424f5740 & 0xfffffffe;
        *(ptr_u *)&g_1424f5720 = (void *)&g_141bb03b0;
        *(uint64_u *)&g_1424f5748 = 0;
        sub_140550340(&g_1424f5720);
        atexit(sub_141a076b0);
    }
    if ((*(uint8_t *)&g_1424f5740 & 1) != 0) {
        return *(uint64_u *)&g_1424f5748;
    }
    for (;;) {
    }
}
