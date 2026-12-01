/* sub_140a216a0 @ 0x140a216a0
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7720, unwind sub_1419d7740, unwind sub_1419d7750
 * calls:
 *   0x140a216e9 sub_140550340
 *   0x140a216f6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d245e0 g_141d245e0 stored
 *   0x142501810 g_142501810 write|arg 8
 *   0x142501820 g_142501820 write 16
 *   0x142501830 g_142501830 read|write 1,4
 *   0x142501838 g_142501838 read|write 8
 *   0x142501840 g_142501840 read|write 4
 * interface:
 *   signature: i64@rax sub_140a216a0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a216a0 sub_140a216a0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140a216a0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142501840;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142501840 = v1 | 1;
        *(uint128_u *)&g_142501820 = 0;
        *(uint32_u *)&g_142501830 = *(uint32_u *)&g_142501830 & 0xfffffffe;
        *(ptr_u *)&g_142501810 = (void *)&g_141d245e0;
        *(uint64_u *)&g_142501838 = 0;
        sub_140550340(&g_142501810);
        atexit(sub_141a1b8e0);
    }
    if ((*(uint8_t *)&g_142501830 & 1) != 0) {
        return *(uint64_u *)&g_142501838;
    }
    for (;;) {
    }
}
