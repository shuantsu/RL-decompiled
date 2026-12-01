/* sub_140a21620 @ 0x140a21620
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d76e0, unwind sub_1419d7700, unwind sub_1419d7710
 * calls:
 *   0x140a21669 sub_140550340
 *   0x140a21676 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d24328 g_141d24328 stored
 *   0x142501688 g_142501688 write|arg 8
 *   0x142501698 g_142501698 write 16
 *   0x1425016a8 g_1425016a8 read|write 1,4
 *   0x1425016b0 g_1425016b0 read|write 8
 *   0x1425016b8 g_1425016b8 read|write 4
 * interface:
 *   signature: i64@rax sub_140a21620()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a21620 sub_140a21620 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140a21620(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1425016b8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425016b8 = v1 | 1;
        *(uint128_u *)&g_142501698 = 0;
        *(uint32_u *)&g_1425016a8 = *(uint32_u *)&g_1425016a8 & 0xfffffffe;
        *(ptr_u *)&g_142501688 = (void *)&g_141d24328;
        *(uint64_u *)&g_1425016b0 = 0;
        sub_140550340(&g_142501688);
        atexit(sub_141a1b840);
    }
    if ((*(uint8_t *)&g_1425016a8 & 1) != 0) {
        return *(uint64_u *)&g_1425016b0;
    }
    for (;;) {
    }
}
