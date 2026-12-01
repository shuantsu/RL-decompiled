/* sub_1404770d0 @ 0x1404770d0
 * 61 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404770fc atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ba0430 g_141ba0430 stored
 *   0x1424f49b8 g_1424f49b8 write|addr 8
 *   0x1424f4acc g_1424f4acc read|write 4
 * interface:
 *   signature: i64@rax sub_1404770d0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404770d0 sub_1404770d0 (61 bytes)
// likely: the result (heuristic)
uint64_t sub_1404770d0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f4acc;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4acc = v1 | 1;
        *(ptr_u *)&g_1424f49b8 = (void *)&g_141ba0430;
        atexit(sub_141a058b0);
    }
    return (uint64_t)&g_1424f49b8;
}
