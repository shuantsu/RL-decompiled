/* sub_141a49df0 @ 0x141a49df0
 * 59 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a49e0b sub_140324820
 * tail calls:
 *   sub_140ea49a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14238ebe0 g_14238ebe0 arg
 *   0x14238ec40 g_14238ec40 read|write 8
 *   0x14238ec48 g_14238ec48 write 8
 * interface:
 *   signature: void sub_141a49df0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a49df0 sub_141a49df0 (59 bytes)
// likely: that there is no result (heuristic)
void sub_141a49df0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_14238ec48 = 0;
    v1 = *(uint64_u *)&g_14238ec40;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14238ec40 = 0;
    }
    sub_140ea49a0(&g_14238ebe0); return;
}
