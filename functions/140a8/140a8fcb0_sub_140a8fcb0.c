/* sub_140a8fcb0 @ 0x140a8fcb0
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dab00, unwind sub_1419dab20, unwind sub_1419dab30
 * calls:
 *   0x140a8fcf9 sub_140550340
 *   0x140a8fd06 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d2de60 g_141d2de60 stored
 *   0x1425086b8 g_1425086b8 write|arg 8
 *   0x1425086c8 g_1425086c8 write 16
 *   0x1425086d8 g_1425086d8 read|write 1,4
 *   0x1425086e0 g_1425086e0 read|write 8
 *   0x1425086e8 g_1425086e8 read|write 4
 * interface:
 *   signature: i64@rax sub_140a8fcb0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a8fcb0 sub_140a8fcb0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140a8fcb0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1425086e8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425086e8 = v1 | 1;
        *(uint128_u *)&g_1425086c8 = 0;
        *(uint32_u *)&g_1425086d8 = *(uint32_u *)&g_1425086d8 & 0xfffffffe;
        *(ptr_u *)&g_1425086b8 = (void *)&g_141d2de60;
        *(uint64_u *)&g_1425086e0 = 0;
        sub_140550340(&g_1425086b8);
        atexit(sub_141a1f680);
    }
    if ((*(uint8_t *)&g_1425086d8 & 1) != 0) {
        return *(uint64_u *)&g_1425086e0;
    }
    for (;;) {
    }
}
