/* sub_140477150 @ 0x140477150
 * 61 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047717c atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba0220 g_141ba0220 stored
 *   0x1424f47e8 g_1424f47e8 write|addr 8
 *   0x1424f4a98 g_1424f4a98 read|write 4
 * interface:
 *   signature: i64@rax sub_140477150()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140477150 sub_140477150 (61 bytes)
// likely: the result (heuristic)
uint64_t sub_140477150(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f4a98;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4a98 = v1 | 1;
        *(ptr_u *)&g_1424f47e8 = (void *)&g_141ba0220;
        atexit(sub_141a058d0);
    }
    return (uint64_t)&g_1424f47e8;
}
