/* sub_141a46720 @ 0x141a46720
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4673a sub_140324820
 *   0x141a4674d sub_1402d3ad0
 *   0x141a46764 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142331fe8 g_142331fe8 arg
 *   0x142332028 g_142332028 read|write 8
 *   0x142332030 g_142332030 write 4
 *   0x142332038 g_142332038 arg
 *   0x142332078 g_142332078 read|write 8
 *   0x142332080 g_142332080 write 4
 * interface:
 *   signature: void sub_141a46720()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a46720 sub_141a46720 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a46720(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142332080 = 0;
    v1 = *(uint64_u *)&g_142332078;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142332078 = 0;
    }
    sub_1402d3ad0(&g_142332038);
    *(uint32_u *)&g_142332030 = 0;
    v2 = *(uint64_u *)&g_142332028;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142332028 = 0;
    }
    sub_1402d3ad0(&g_142331fe8); return;
}
