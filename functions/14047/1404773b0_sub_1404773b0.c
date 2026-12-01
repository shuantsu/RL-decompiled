/* sub_1404773b0 @ 0x1404773b0
 * 61 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404773dc atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba0400 g_141ba0400 stored
 *   0x1424f49a0 g_1424f49a0 write|addr 8
 *   0x1424f4ac8 g_1424f4ac8 read|write 4
 * interface:
 *   signature: i64@rax sub_1404773b0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404773b0 sub_1404773b0 (61 bytes)
// likely: the result (heuristic)
uint64_t sub_1404773b0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f4ac8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4ac8 = v1 | 1;
        *(ptr_u *)&g_1424f49a0 = (void *)&g_141ba0400;
        atexit(sub_141a059c0);
    }
    return (uint64_t)&g_1424f49a0;
}
