/* sub_140a214a0 @ 0x140a214a0
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7620, unwind sub_1419d7640, unwind sub_1419d7650
 * calls:
 *   0x140a214e9 sub_140550340
 *   0x140a214f6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d24378 g_141d24378 stored
 *   0x1425016c0 g_1425016c0 write|arg 8
 *   0x1425016d0 g_1425016d0 write 16
 *   0x1425016e0 g_1425016e0 read|write 1,4
 *   0x1425016e8 g_1425016e8 read|write 8
 *   0x1425016f0 g_1425016f0 read|write 4
 * interface:
 *   signature: i64@rax sub_140a214a0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a214a0 sub_140a214a0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140a214a0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1425016f0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425016f0 = v1 | 1;
        *(uint128_u *)&g_1425016d0 = 0;
        *(uint32_u *)&g_1425016e0 = *(uint32_u *)&g_1425016e0 & 0xfffffffe;
        *(ptr_u *)&g_1425016c0 = (void *)&g_141d24378;
        *(uint64_u *)&g_1425016e8 = 0;
        sub_140550340(&g_1425016c0);
        atexit(sub_141a1b6b0);
    }
    if ((*(uint8_t *)&g_1425016e0 & 1) != 0) {
        return *(uint64_u *)&g_1425016e8;
    }
    for (;;) {
    }
}
