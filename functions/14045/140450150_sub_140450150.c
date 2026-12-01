/* sub_140450150 @ 0x140450150
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c08b0, unwind sub_1419c08d0, unwind sub_1419c08e0
 * calls:
 *   0x140450199 sub_140550340
 *   0x1404501a6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b944e0 g_141b944e0 stored
 *   0x1424f4280 g_1424f4280 write|arg 8
 *   0x1424f4290 g_1424f4290 write 16
 *   0x1424f42a0 g_1424f42a0 read|write 1,4
 *   0x1424f42a8 g_1424f42a8 read|write 8
 *   0x1424f42b0 g_1424f42b0 read|write 4
 * interface:
 *   signature: i64@rax sub_140450150()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140450150 sub_140450150 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140450150(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f42b0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f42b0 = v1 | 1;
        *(uint128_u *)&g_1424f4290 = 0;
        *(uint32_u *)&g_1424f42a0 = *(uint32_u *)&g_1424f42a0 & 0xfffffffe;
        *(ptr_u *)&g_1424f4280 = (void *)&g_141b944e0;
        *(uint64_u *)&g_1424f42a8 = 0;
        sub_140550340(&g_1424f4280);
        atexit(sub_141a05530);
    }
    if ((*(uint8_t *)&g_1424f42a0 & 1) != 0) {
        return *(uint64_u *)&g_1424f42a8;
    }
    for (;;) {
    }
}
