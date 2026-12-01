/* sub_141a49b10 @ 0x141a49b10
 * 60 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a49b1b sub_140ea2940
 *   0x141a49b37 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142516870 g_142516870 read|write 8
 *   0x142516878 g_142516878 write 8
 *   0x142516880 g_142516880 arg
 * interface:
 *   signature: void sub_141a49b10()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a49b10 sub_141a49b10 (60 bytes)
// likely: that there is no result (heuristic)
void sub_141a49b10(void)
{
    uint64_t v1;

    sub_140ea2940(&g_142516880);
    *(uint64_u *)&g_142516878 = 0;
    v1 = *(uint64_u *)&g_142516870;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142516870 = 0;
    }
    return;
}
