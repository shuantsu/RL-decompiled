/* sub_141a43850 @ 0x141a43850
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4386a sub_140324820
 *   0x141a4387d sub_1402d3ad0
 *   0x141a43894 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14232b6e8 g_14232b6e8 arg
 *   0x14232b728 g_14232b728 read|write 8
 *   0x14232b730 g_14232b730 write 4
 *   0x14232b738 g_14232b738 arg
 *   0x14232b778 g_14232b778 read|write 8
 *   0x14232b780 g_14232b780 write 4
 * interface:
 *   signature: void sub_141a43850()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a43850 sub_141a43850 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a43850(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14232b780 = 0;
    v1 = *(uint64_u *)&g_14232b778;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14232b778 = 0;
    }
    sub_1402d3ad0(&g_14232b738);
    *(uint32_u *)&g_14232b730 = 0;
    v2 = *(uint64_u *)&g_14232b728;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_14232b728 = 0;
    }
    sub_1402d3ad0(&g_14232b6e8); return;
}
