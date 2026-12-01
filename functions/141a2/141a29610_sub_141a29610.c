/* sub_141a29610 @ 0x141a29610
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a2962a sub_140324820
 *   0x141a2963d sub_1402d3ad0
 *   0x141a29654 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423751e8 g_1423751e8 arg
 *   0x142375228 g_142375228 read|write 8
 *   0x142375230 g_142375230 write 4
 *   0x142375238 g_142375238 arg
 *   0x142375278 g_142375278 read|write 8
 *   0x142375280 g_142375280 write 4
 * interface:
 *   signature: void sub_141a29610()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a29610 sub_141a29610 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a29610(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142375280 = 0;
    v1 = *(uint64_u *)&g_142375278;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142375278 = 0;
    }
    sub_1402d3ad0(&g_142375238);
    *(uint32_u *)&g_142375230 = 0;
    v2 = *(uint64_u *)&g_142375228;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142375228 = 0;
    }
    sub_1402d3ad0(&g_1423751e8); return;
}
