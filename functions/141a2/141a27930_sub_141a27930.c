/* sub_141a27930 @ 0x141a27930
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a2794a sub_140324820
 *   0x141a2795d sub_1402d3ad0
 *   0x141a27974 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423713e8 g_1423713e8 arg
 *   0x142371428 g_142371428 read|write 8
 *   0x142371430 g_142371430 write 4
 *   0x142371438 g_142371438 arg
 *   0x142371478 g_142371478 read|write 8
 *   0x142371480 g_142371480 write 4
 * interface:
 *   signature: void sub_141a27930()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a27930 sub_141a27930 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a27930(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142371480 = 0;
    v1 = *(uint64_u *)&g_142371478;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142371478 = 0;
    }
    sub_1402d3ad0(&g_142371438);
    *(uint32_u *)&g_142371430 = 0;
    v2 = *(uint64_u *)&g_142371428;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142371428 = 0;
    }
    sub_1402d3ad0(&g_1423713e8); return;
}
