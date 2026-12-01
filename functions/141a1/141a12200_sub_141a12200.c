/* sub_141a12200 @ 0x141a12200
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1221a sub_140324820
 *   0x141a1222d sub_1402d3ad0
 *   0x141a12244 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422e06e8 g_1422e06e8 arg
 *   0x1422e0728 g_1422e0728 read|write 8
 *   0x1422e0730 g_1422e0730 write 4
 *   0x1422e0738 g_1422e0738 arg
 *   0x1422e0778 g_1422e0778 read|write 8
 *   0x1422e0780 g_1422e0780 write 4
 * interface:
 *   signature: void sub_141a12200()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a12200 sub_141a12200 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a12200(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1422e0780 = 0;
    v1 = *(uint64_u *)&g_1422e0778;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1422e0778 = 0;
    }
    sub_1402d3ad0(&g_1422e0738);
    *(uint32_u *)&g_1422e0730 = 0;
    v2 = *(uint64_u *)&g_1422e0728;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1422e0728 = 0;
    }
    sub_1402d3ad0(&g_1422e06e8); return;
}
