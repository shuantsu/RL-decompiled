/* sub_140a211a0 @ 0x140a211a0
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d74a0, unwind sub_1419d74c0, unwind sub_1419d74d0
 * calls:
 *   0x140a211e9 sub_140550340
 *   0x140a211f6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d24a20 g_141d24a20 stored
 *   0x142501848 g_142501848 write|arg 8
 *   0x142501858 g_142501858 write 16
 *   0x142501868 g_142501868 read|write 1,4
 *   0x142501870 g_142501870 read|write 8
 *   0x142501878 g_142501878 read|write 4
 * interface:
 *   signature: i64@rax sub_140a211a0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a211a0 sub_140a211a0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140a211a0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142501878;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142501878 = v1 | 1;
        *(uint128_u *)&g_142501858 = 0;
        *(uint32_u *)&g_142501868 = *(uint32_u *)&g_142501868 & 0xfffffffe;
        *(ptr_u *)&g_142501848 = (void *)&g_141d24a20;
        *(uint64_u *)&g_142501870 = 0;
        sub_140550340(&g_142501848);
        atexit(sub_141a1b480);
    }
    if ((*(uint8_t *)&g_142501868 & 1) != 0) {
        return *(uint64_u *)&g_142501870;
    }
    for (;;) {
    }
}
