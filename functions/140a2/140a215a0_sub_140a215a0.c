/* sub_140a215a0 @ 0x140a215a0
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d76a0, unwind sub_1419d76c0, unwind sub_1419d76d0
 * calls:
 *   0x140a215e9 sub_140550340
 *   0x140a215f6 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d242d8 g_141d242d8 stored
 *   0x142501650 g_142501650 write|arg 8
 *   0x142501660 g_142501660 write 16
 *   0x142501670 g_142501670 read|write 1,4
 *   0x142501678 g_142501678 read|write 8
 *   0x142501680 g_142501680 read|write 4
 * interface:
 *   signature: i64@rax sub_140a215a0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a215a0 sub_140a215a0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140a215a0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142501680;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142501680 = v1 | 1;
        *(uint128_u *)&g_142501660 = 0;
        *(uint32_u *)&g_142501670 = *(uint32_u *)&g_142501670 & 0xfffffffe;
        *(ptr_u *)&g_142501650 = (void *)&g_141d242d8;
        *(uint64_u *)&g_142501678 = 0;
        sub_140550340(&g_142501650);
        atexit(sub_141a1b7f0);
    }
    if ((*(uint8_t *)&g_142501670 & 1) != 0) {
        return *(uint64_u *)&g_142501678;
    }
    for (;;) {
    }
}
