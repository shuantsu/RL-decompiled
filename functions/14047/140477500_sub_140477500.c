/* sub_140477500 @ 0x140477500
 * 61 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047752c atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba0338 g_141ba0338 stored
 *   0x1424f48f0 g_1424f48f0 write|addr 8
 *   0x1424f4ab4 g_1424f4ab4 read|write 4
 * interface:
 *   signature: i64@rax sub_140477500()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140477500 sub_140477500 (61 bytes)
// likely: the result (heuristic)
uint64_t sub_140477500(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f4ab4;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4ab4 = v1 | 1;
        *(ptr_u *)&g_1424f48f0 = (void *)&g_141ba0338;
        atexit(sub_141a05a40);
    }
    return (uint64_t)&g_1424f48f0;
}
