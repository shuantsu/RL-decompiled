/* sub_141a0f880 @ 0x141a0f880
 * 58 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a0f89a sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fa0e0 g_1424fa0e0 arg
 *   0x1424fa120 g_1424fa120 read|write 8
 *   0x1424fa128 g_1424fa128 write 4
 * interface:
 *   signature: void sub_141a0f880()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a0f880 sub_141a0f880 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141a0f880(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1424fa128 = 0;
    v1 = *(uint64_u *)&g_1424fa120;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1424fa120 = 0;
    }
    sub_1402d3ad0(&g_1424fa0e0); return;
}
