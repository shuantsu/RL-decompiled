/* sub_140450250 @ 0x140450250
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0930, unwind sub_1419c0950, unwind sub_1419c0960
 * calls:
 *   0x140450299 sub_140550340
 *   0x1404502a6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b945d0 g_141b945d0 stored
 *   0x1424f4368 g_1424f4368 write|arg 8
 *   0x1424f4378 g_1424f4378 write 16
 *   0x1424f4388 g_1424f4388 read|write 1,4
 *   0x1424f4390 g_1424f4390 read|write 8
 *   0x1424f4398 g_1424f4398 read|write 4
 * interface:
 *   signature: i64@rax sub_140450250()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140450250 sub_140450250 (115 bytes)
// likely: the result (heuristic)
void *sub_140450250(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f4398;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4398 = v1 | 1;
        *(uint128_u *)&g_1424f4378 = 0;
        *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
        *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
        *(uint64_u *)&g_1424f4390 = 0;
        sub_140550340(&g_1424f4368);
        atexit(sub_141a055d0);
    }
    if ((*(uint8_t *)&g_1424f4388 & 1) != 0) {
        return *(ptr_u *)&g_1424f4390;
    }
    for (;;) {
    }
}
