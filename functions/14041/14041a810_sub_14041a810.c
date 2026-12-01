/* sub_14041a810 @ 0x14041a810
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419beab0, unwind sub_1419bead0, unwind sub_1419beae0
 * calls:
 *   0x14041a859 sub_140550340
 *   0x14041a866 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b874d0 g_141b874d0 stored
 *   0x1424f3978 g_1424f3978 write|arg 8
 *   0x1424f3988 g_1424f3988 write 16
 *   0x1424f3998 g_1424f3998 read|write 1,4
 *   0x1424f39a0 g_1424f39a0 read|write 8
 *   0x1424f39a8 g_1424f39a8 read|write 4
 * interface:
 *   signature: i64@rax sub_14041a810()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041a810 sub_14041a810 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_14041a810(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f39a8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f39a8 = v1 | 1;
        *(uint128_u *)&g_1424f3988 = 0;
        *(uint32_u *)&g_1424f3998 = *(uint32_u *)&g_1424f3998 & 0xfffffffe;
        *(ptr_u *)&g_1424f3978 = (void *)&g_141b874d0;
        *(uint64_u *)&g_1424f39a0 = 0;
        sub_140550340(&g_1424f3978);
        atexit(sub_141a03e30);
    }
    if ((*(uint8_t *)&g_1424f3998 & 1) != 0) {
        return *(uint64_u *)&g_1424f39a0;
    }
    for (;;) {
    }
}
