/* sub_14054f060 @ 0x14054f060
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4f30, unwind sub_1419c4f50, unwind sub_1419c4f60
 * calls:
 *   0x14054f0a9 sub_140550340
 *   0x14054f0b6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141bf2278 g_141bf2278 stored
 *   0x1424f7228 g_1424f7228 write|arg 8
 *   0x1424f7238 g_1424f7238 write 16
 *   0x1424f7248 g_1424f7248 read|write 1,4
 *   0x1424f7250 g_1424f7250 read|write 8
 *   0x1424f7258 g_1424f7258 read|write 4
 * interface:
 *   signature: i64@rax sub_14054f060()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14054f060 sub_14054f060 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_14054f060(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f7258;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f7258 = v1 | 1;
        *(uint128_u *)&g_1424f7238 = 0;
        *(uint32_u *)&g_1424f7248 = *(uint32_u *)&g_1424f7248 & 0xfffffffe;
        *(ptr_u *)&g_1424f7228 = (void *)&g_141bf2278;
        *(uint64_u *)&g_1424f7250 = 0;
        sub_140550340(&g_1424f7228);
        atexit(sub_141a09c00);
    }
    if ((*(uint8_t *)&g_1424f7248 & 1) != 0) {
        return *(uint64_u *)&g_1424f7250;
    }
    for (;;) {
    }
}
