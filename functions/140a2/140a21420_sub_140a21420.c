/* sub_140a21420 @ 0x140a21420
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d75e0, unwind sub_1419d7600, unwind sub_1419d7610
 * calls:
 *   0x140a21469 sub_140550340
 *   0x140a21476 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d24a70 g_141d24a70 stored
 *   0x142501880 g_142501880 write|arg 8
 *   0x142501890 g_142501890 write 16
 *   0x1425018a0 g_1425018a0 read|write 1,4
 *   0x1425018a8 g_1425018a8 read|write 8
 *   0x1425018b0 g_1425018b0 read|write 4
 * interface:
 *   signature: i64@rax sub_140a21420()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a21420 sub_140a21420 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_140a21420(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1425018b0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1425018b0 = v1 | 1;
        *(uint128_u *)&g_142501890 = 0;
        *(uint32_u *)&g_1425018a0 = *(uint32_u *)&g_1425018a0 & 0xfffffffe;
        *(ptr_u *)&g_142501880 = (void *)&g_141d24a70;
        *(uint64_u *)&g_1425018a8 = 0;
        sub_140550340(&g_142501880);
        atexit(sub_141a1b660);
    }
    if ((*(uint8_t *)&g_1425018a0 & 1) != 0) {
        return *(uint64_u *)&g_1425018a8;
    }
    for (;;) {
    }
}
