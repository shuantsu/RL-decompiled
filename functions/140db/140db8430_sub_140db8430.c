/* sub_140db8430 @ 0x140db8430
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5580, unwind sub_1419f55a0, unwind sub_1419f55b0
 * calls:
 *   0x140db8479 sub_140550340
 *   0x140db8486 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141e3fd18 g_141e3fd18 stored
 *   0x142510658 g_142510658 write|arg 8
 *   0x142510668 g_142510668 write 16
 *   0x142510678 g_142510678 read|write 1,4
 *   0x142510680 g_142510680 read|write 8
 *   0x142510688 g_142510688 read|write 4
 * interface:
 *   signature: i64@rax sub_140db8430()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140db8430 sub_140db8430 (115 bytes)
// likely: the result (heuristic)
void *sub_140db8430(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_142510688;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142510688 = v1 | 1;
        *(uint128_u *)&g_142510668 = 0;
        *(uint32_u *)&g_142510678 = *(uint32_u *)&g_142510678 & 0xfffffffe;
        *(ptr_u *)&g_142510658 = (void *)&g_141e3fd18;
        *(uint64_u *)&g_142510680 = 0;
        sub_140550340(&g_142510658);
        atexit(sub_141a49310);
    }
    if ((*(uint8_t *)&g_142510678 & 1) != 0) {
        return *(ptr_u *)&g_142510680;
    }
    for (;;) {
    }
}
