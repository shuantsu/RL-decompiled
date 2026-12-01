/* sub_141a0dab0 @ 0x141a0dab0
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a0daca sub_140324820
 *   0x141a0dadd sub_1402d3ad0
 *   0x141a0daf4 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422cc348 g_1422cc348 arg
 *   0x1422cc388 g_1422cc388 read|write 8
 *   0x1422cc390 g_1422cc390 write 4
 *   0x1422cc398 g_1422cc398 arg
 *   0x1422cc3d8 g_1422cc3d8 read|write 8
 *   0x1422cc3e0 g_1422cc3e0 write 4
 * interface:
 *   signature: void sub_141a0dab0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a0dab0 sub_141a0dab0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a0dab0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1422cc3e0 = 0;
    v1 = *(uint64_u *)&g_1422cc3d8;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1422cc3d8 = 0;
    }
    sub_1402d3ad0(&g_1422cc398);
    *(uint32_u *)&g_1422cc390 = 0;
    v2 = *(uint64_u *)&g_1422cc388;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1422cc388 = 0;
    }
    sub_1402d3ad0(&g_1422cc348); return;
}
