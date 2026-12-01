/* sub_1404b2a60 @ 0x1404b2a60
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c27a0, unwind sub_1419c27c0, unwind sub_1419c27d0
 * calls:
 *   0x1404b2aa9 sub_140550340
 *   0x1404b2ab6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141bb0558 g_141bb0558 stored
 *   0x1424f5758 g_1424f5758 write|arg 8
 *   0x1424f5768 g_1424f5768 write 16
 *   0x1424f5778 g_1424f5778 read|write 1,4
 *   0x1424f5780 g_1424f5780 read|write 8
 *   0x1424f5788 g_1424f5788 read|write 4
 * interface:
 *   signature: i64@rax sub_1404b2a60()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404b2a60 sub_1404b2a60 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_1404b2a60(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f5788;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f5788 = v1 | 1;
        *(uint128_u *)&g_1424f5768 = 0;
        *(uint32_u *)&g_1424f5778 = *(uint32_u *)&g_1424f5778 & 0xfffffffe;
        *(ptr_u *)&g_1424f5758 = (void *)&g_141bb0558;
        *(uint64_u *)&g_1424f5780 = 0;
        sub_140550340(&g_1424f5758);
        atexit(sub_141a07700);
    }
    if ((*(uint8_t *)&g_1424f5778 & 1) != 0) {
        return *(uint64_u *)&g_1424f5780;
    }
    for (;;) {
    }
}
