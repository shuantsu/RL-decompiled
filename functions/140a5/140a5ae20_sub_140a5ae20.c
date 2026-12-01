/* sub_140a5ae20 @ 0x140a5ae20
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8c20, unwind sub_1419d8c40, unwind sub_1419d8c50
 * calls:
 *   0x140a5ae69 sub_140550340
 *   0x140a5ae76 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d28670 g_141d28670 stored
 *   0x142501eb0 g_142501eb0 write|arg 8
 *   0x142501ec0 g_142501ec0 write 16
 *   0x142501ed0 g_142501ed0 read|write 1,4
 *   0x142501ed8 g_142501ed8 read|write 8
 *   0x142501ee0 g_142501ee0 read|write 4
 * interface:
 *   signature: i64@rax sub_140a5ae20()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a5ae20 sub_140a5ae20 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140a5ae20(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142501ee0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142501ee0 = v1 | 1;
        *(uint128_u *)&g_142501ec0 = 0;
        *(uint32_u *)&g_142501ed0 = *(uint32_u *)&g_142501ed0 & 0xfffffffe;
        *(ptr_u *)&g_142501eb0 = (void *)&g_141d28670;
        *(uint64_u *)&g_142501ed8 = 0;
        sub_140550340(&g_142501eb0);
        atexit(sub_141a1cb30);
    }
    if ((*(uint8_t *)&g_142501ed0 & 1) != 0) {
        return *(uint64_u *)&g_142501ed8;
    }
    for (;;) {
    }
}
