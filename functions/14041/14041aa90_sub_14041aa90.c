/* sub_14041aa90 @ 0x14041aa90
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bebf0, unwind sub_1419bec10, unwind sub_1419bec20
 * calls:
 *   0x14041aad9 sub_140550340
 *   0x14041aae6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b87520 g_141b87520 stored
 *   0x1424f39b0 g_1424f39b0 write|arg 8
 *   0x1424f39c0 g_1424f39c0 write 16
 *   0x1424f39d0 g_1424f39d0 read|write 1,4
 *   0x1424f39d8 g_1424f39d8 read|write 8
 *   0x1424f39e0 g_1424f39e0 read|write 4
 * interface:
 *   signature: i64@rax sub_14041aa90()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14041aa90 sub_14041aa90 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_14041aa90(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f39e0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f39e0 = v1 | 1;
        *(uint128_u *)&g_1424f39c0 = 0;
        *(uint32_u *)&g_1424f39d0 = *(uint32_u *)&g_1424f39d0 & 0xfffffffe;
        *(ptr_u *)&g_1424f39b0 = (void *)&g_141b87520;
        *(uint64_u *)&g_1424f39d8 = 0;
        sub_140550340(&g_1424f39b0);
        atexit(sub_141a04010);
    }
    if ((*(uint8_t *)&g_1424f39d0 & 1) != 0) {
        return *(uint64_u *)&g_1424f39d8;
    }
    for (;;) {
    }
}
