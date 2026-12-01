/* sub_141a23870 @ 0x141a23870
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a2388a sub_140324820
 *   0x141a2389d sub_1402d3ad0
 *   0x141a238b4 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423688e8 g_1423688e8 arg
 *   0x142368928 g_142368928 read|write 8
 *   0x142368930 g_142368930 write 4
 *   0x142368938 g_142368938 arg
 *   0x142368978 g_142368978 read|write 8
 *   0x142368980 g_142368980 write 4
 * interface:
 *   signature: void sub_141a23870()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a23870 sub_141a23870 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a23870(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142368980 = 0;
    v1 = *(uint64_u *)&g_142368978;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142368978 = 0;
    }
    sub_1402d3ad0(&g_142368938);
    *(uint32_u *)&g_142368930 = 0;
    v2 = *(uint64_u *)&g_142368928;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142368928 = 0;
    }
    sub_1402d3ad0(&g_1423688e8); return;
}
