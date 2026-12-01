/* sub_14041aa10 @ 0x14041aa10
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bebb0, unwind sub_1419bebd0, unwind sub_1419bebe0
 * calls:
 *   0x14041aa59 sub_140550340
 *   0x14041aa66 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b87758 g_141b87758 stored
 *   0x1424f39e8 g_1424f39e8 write|arg 8
 *   0x1424f39f8 g_1424f39f8 write 16
 *   0x1424f3a08 g_1424f3a08 read|write 1,4
 *   0x1424f3a10 g_1424f3a10 read|write 8
 *   0x1424f3a18 g_1424f3a18 read|write 4
 * interface:
 *   signature: i64@rax sub_14041aa10()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041aa10 sub_14041aa10 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_14041aa10(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f3a18;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3a18 = v1 | 1;
        *(uint128_u *)&g_1424f39f8 = 0;
        *(uint32_u *)&g_1424f3a08 = *(uint32_u *)&g_1424f3a08 & 0xfffffffe;
        *(ptr_u *)&g_1424f39e8 = (void *)&g_141b87758;
        *(uint64_u *)&g_1424f3a10 = 0;
        sub_140550340(&g_1424f39e8);
        atexit(sub_141a03fc0);
    }
    if ((*(uint8_t *)&g_1424f3a08 & 1) != 0) {
        return *(uint64_u *)&g_1424f3a10;
    }
    for (;;) {
    }
}
