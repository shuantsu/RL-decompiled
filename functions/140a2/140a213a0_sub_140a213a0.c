/* sub_140a213a0 @ 0x140a213a0
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d75a0, unwind sub_1419d75c0, unwind sub_1419d75d0
 * calls:
 *   0x140a213e9 sub_140550340
 *   0x140a213f6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d243c8 g_141d243c8 stored
 *   0x1425016f8 g_1425016f8 write|arg 8
 *   0x142501708 g_142501708 write 16
 *   0x142501718 g_142501718 read|write 1,4
 *   0x142501720 g_142501720 read|write 8
 *   0x142501728 g_142501728 read|write 4
 * interface:
 *   signature: i64@rax sub_140a213a0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a213a0 sub_140a213a0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140a213a0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142501728;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142501728 = v1 | 1;
        *(uint128_u *)&g_142501708 = 0;
        *(uint32_u *)&g_142501718 = *(uint32_u *)&g_142501718 & 0xfffffffe;
        *(ptr_u *)&g_1425016f8 = (void *)&g_141d243c8;
        *(uint64_u *)&g_142501720 = 0;
        sub_140550340(&g_1425016f8);
        atexit(sub_141a1b5c0);
    }
    if ((*(uint8_t *)&g_142501718 & 1) != 0) {
        return *(uint64_u *)&g_142501720;
    }
    for (;;) {
    }
}
