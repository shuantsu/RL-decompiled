/* sub_1404503d0 @ 0x1404503d0
 * 115 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c09f0, unwind sub_1419c0a10, unwind sub_1419c0a20
 * calls:
 *   0x140450419 sub_140550340
 *   0x140450426 atexit
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b94440 g_141b94440 stored
 *   0x1424f4210 g_1424f4210 write|arg 8
 *   0x1424f4220 g_1424f4220 write 16
 *   0x1424f4230 g_1424f4230 read|write 1,4
 *   0x1424f4238 g_1424f4238 read|write 8
 *   0x1424f4240 g_1424f4240 read|write 4
 * interface:
 *   signature: i64@rax sub_1404503d0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404503d0 sub_1404503d0 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_1404503d0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f4240;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4240 = v1 | 1;
        *(uint128_u *)&g_1424f4220 = 0;
        *(uint32_u *)&g_1424f4230 = *(uint32_u *)&g_1424f4230 & 0xfffffffe;
        *(ptr_u *)&g_1424f4210 = (void *)&g_141b94440;
        *(uint64_u *)&g_1424f4238 = 0;
        sub_140550340(&g_1424f4210);
        atexit(sub_141a056c0);
    }
    if ((*(uint8_t *)&g_1424f4230 & 1) != 0) {
        return *(uint64_u *)&g_1424f4238;
    }
    for (;;) {
    }
}
