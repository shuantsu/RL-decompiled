/* sub_141a20070 @ 0x141a20070
 * 58 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a2008a sub_140324820
 * tail calls:
 *   sub_140b0f6f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142509050 g_142509050 arg
 *   0x142509090 g_142509090 read|write 8
 *   0x142509098 g_142509098 write 4
 * interface:
 *   signature: void sub_141a20070()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a20070 sub_141a20070 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141a20070(void)
{
    uint64_t v1;

    *(uint32_u *)&g_142509098 = 0;
    v1 = *(uint64_u *)&g_142509090;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142509090 = 0;
    }
    sub_140b0f6f0(&g_142509050); return;
}
