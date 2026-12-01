/* sub_141a28e30 @ 0x141a28e30
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a28e4a sub_140324820
 *   0x141a28e5d sub_1402d3ad0
 *   0x141a28e74 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423552e8 g_1423552e8 arg
 *   0x142355328 g_142355328 read|write 8
 *   0x142355330 g_142355330 write 4
 *   0x142355338 g_142355338 arg
 *   0x142355378 g_142355378 read|write 8
 *   0x142355380 g_142355380 write 4
 * interface:
 *   signature: void sub_141a28e30()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a28e30 sub_141a28e30 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a28e30(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142355380 = 0;
    v1 = *(uint64_u *)&g_142355378;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142355378 = 0;
    }
    sub_1402d3ad0(&g_142355338);
    *(uint32_u *)&g_142355330 = 0;
    v2 = *(uint64_u *)&g_142355328;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142355328 = 0;
    }
    sub_1402d3ad0(&g_1423552e8); return;
}
