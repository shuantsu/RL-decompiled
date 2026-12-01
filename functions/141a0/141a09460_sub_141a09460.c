/* sub_141a09460 @ 0x141a09460
 * 258 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a09477 sub_1417096b8
 *   0x141a09490 sub_140324820
 *   0x141a094a3 sub_1402d3ad0
 *   0x141a094ba sub_140324820
 *   0x141a094cd sub_1402d3ad0
 *   0x141a094e4 sub_140324820
 *   0x141a094f7 sub_1402d3ad0
 *   0x141a0950e sub_140324820
 *   0x141a09521 sub_1402d3ad0
 *   0x141a09539 sub_140324820
 *   0x141a0954c sub_1402e23b0
 * tail calls:
 *   sub_140468850
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f5f98 g_1424f5f98 read 8
 *   0x1424f5fa8 g_1424f5fa8 arg
 *   0x1424f5ff8 g_1424f5ff8 arg
 *   0x1424f6048 g_1424f6048 read|write 8
 *   0x1424f6050 g_1424f6050 write 8
 *   0x1424f6060 g_1424f6060 arg
 *   0x1424f60a0 g_1424f60a0 read|write 8
 *   0x1424f60a8 g_1424f60a8 write 4
 *   0x1424f60b0 g_1424f60b0 arg
 *   0x1424f60f0 g_1424f60f0 read|write 8
 *   0x1424f60f8 g_1424f60f8 write 4
 *   0x1424f6100 g_1424f6100 arg
 *   0x1424f6140 g_1424f6140 read|write 8
 *   0x1424f6148 g_1424f6148 write 4
 *   0x1424f6158 g_1424f6158 arg
 *   0x1424f6198 g_1424f6198 read|write 8
 *   (1 more)
 * interface:
 *   signature: void sub_141a09460()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a09460 sub_141a09460 (258 bytes)
// likely: that there is no result (heuristic)
void sub_141a09460(void)
{
    uint64_t v1, v2, v3, v4, v5;

    if (*(uint64_u *)&g_1424f5f98 != 0) {
        sub_14038f780();
    }
    *(uint32_u *)&g_1424f61a0 = 0;
    v1 = *(uint64_u *)&g_1424f6198;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1424f6198 = 0;
    }
    sub_1402d3ad0(&g_1424f6158);
    *(uint32_u *)&g_1424f6148 = 0;
    v2 = *(uint64_u *)&g_1424f6140;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1424f6140 = 0;
    }
    sub_1402d3ad0(&g_1424f6100);
    *(uint32_u *)&g_1424f60f8 = 0;
    v3 = *(uint64_u *)&g_1424f60f0;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        *(uint64_u *)&g_1424f60f0 = 0;
    }
    sub_1402d3ad0(&g_1424f60b0);
    *(uint32_u *)&g_1424f60a8 = 0;
    v4 = *(uint64_u *)&g_1424f60a0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        *(uint64_u *)&g_1424f60a0 = 0;
    }
    sub_1402d3ad0(&g_1424f6060);
    *(uint64_u *)&g_1424f6050 = 0;
    v5 = *(uint64_u *)&g_1424f6048;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        *(uint64_u *)&g_1424f6048 = 0;
    }
    sub_1402e23b0(&g_1424f5ff8);
    sub_140468850(&g_1424f5fa8); return;
}
