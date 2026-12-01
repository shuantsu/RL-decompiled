/* sub_140476fb0 @ 0x140476fb0
 * 61 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140476fdc atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba0158 g_141ba0158 stored
 *   0x1424f4760 g_1424f4760 write|addr 8
 *   0x1424f4a84 g_1424f4a84 read|write 4
 * interface:
 *   signature: i64@rax sub_140476fb0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140476fb0 sub_140476fb0 (61 bytes)
// likely: the result (heuristic)
uint64_t sub_140476fb0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f4a84;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4a84 = v1 | 1;
        *(ptr_u *)&g_1424f4760 = (void *)&g_141ba0158;
        atexit(sub_141a05820);
    }
    return (uint64_t)&g_1424f4760;
}
