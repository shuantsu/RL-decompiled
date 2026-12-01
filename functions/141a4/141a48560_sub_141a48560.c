/* sub_141a48560 @ 0x141a48560
 * 129 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4857a sub_140324820
 *   0x141a4858d sub_1402d3ad0
 *   0x141a485a4 sub_140324820
 *   0x141a485b7 sub_1402d3ad0
 *   0x141a485cf sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250e030 g_14250e030 read|write 8
 *   0x14250e038 g_14250e038 write 8
 *   0x14250e040 g_14250e040 arg
 *   0x14250e080 g_14250e080 read|write 8
 *   0x14250e088 g_14250e088 write 4
 *   0x14250e090 g_14250e090 arg
 *   0x14250e0d0 g_14250e0d0 read|write 8
 *   0x14250e0d8 g_14250e0d8 write 4
 * interface:
 *   signature: void sub_141a48560()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a48560 sub_141a48560 (129 bytes)
// likely: that there is no result (heuristic)
void sub_141a48560(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_14250e0d8 = 0;
    v1 = *(uint64_u *)&g_14250e0d0;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14250e0d0 = 0;
    }
    sub_1402d3ad0(&g_14250e090);
    *(uint32_u *)&g_14250e088 = 0;
    v2 = *(uint64_u *)&g_14250e080;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_14250e080 = 0;
    }
    sub_1402d3ad0(&g_14250e040);
    *(uint64_u *)&g_14250e038 = 0;
    v3 = *(uint64_u *)&g_14250e030;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        *(uint64_u *)&g_14250e030 = 0;
    }
    return;
}
