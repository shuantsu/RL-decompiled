/* sub_141a200b0 @ 0x141a200b0
 * 48 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a200cb sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142509200 g_142509200 read|write 8
 *   0x142509208 g_142509208 write 8
 * interface:
 *   signature: void sub_141a200b0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a200b0 sub_141a200b0 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141a200b0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_142509208 = 0;
    v1 = *(uint64_u *)&g_142509200;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142509200 = 0;
    }
    return;
}
