/* sub_140450350 @ 0x140450350
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c09b0, unwind sub_1419c09d0, unwind sub_1419c09e0
 * calls:
 *   0x140450399 sub_140550340
 *   0x1404503a6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b94580 g_141b94580 stored
 *   0x1424f42f0 g_1424f42f0 write|arg 8
 *   0x1424f4300 g_1424f4300 write 16
 *   0x1424f4310 g_1424f4310 read|write 1,4
 *   0x1424f4318 g_1424f4318 read|write 8
 *   0x1424f4320 g_1424f4320 read|write 4
 * interface:
 *   signature: i64@rax sub_140450350()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140450350 sub_140450350 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140450350(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f4320;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4320 = v1 | 1;
        *(uint128_u *)&g_1424f4300 = 0;
        *(uint32_u *)&g_1424f4310 = *(uint32_u *)&g_1424f4310 & 0xfffffffe;
        *(ptr_u *)&g_1424f42f0 = (void *)&g_141b94580;
        *(uint64_u *)&g_1424f4318 = 0;
        sub_140550340(&g_1424f42f0);
        atexit(sub_141a05670);
    }
    if ((*(uint8_t *)&g_1424f4310 & 1) != 0) {
        return *(uint64_u *)&g_1424f4318;
    }
    for (;;) {
    }
}
