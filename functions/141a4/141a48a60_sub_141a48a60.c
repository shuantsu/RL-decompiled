/* sub_141a48a60 @ 0x141a48a60
 * 58 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a48a7a sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f8f0 g_14250f8f0 arg
 *   0x14250f930 g_14250f930 read|write 8
 *   0x14250f938 g_14250f938 write 4
 * interface:
 *   signature: void sub_141a48a60()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a48a60 sub_141a48a60 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141a48a60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14250f938 = 0;
    v1 = *(uint64_u *)&g_14250f930;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14250f930 = 0;
    }
    sub_1402d3ad0(&g_14250f8f0); return;
}
