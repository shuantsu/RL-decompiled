/* sub_141a3f020 @ 0x141a3f020
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a3f03a sub_140324820
 *   0x141a3f04d sub_1402d3ad0
 *   0x141a3f064 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14234bee8 g_14234bee8 arg
 *   0x14234bf28 g_14234bf28 read|write 8
 *   0x14234bf30 g_14234bf30 write 4
 *   0x14234bf38 g_14234bf38 arg
 *   0x14234bf78 g_14234bf78 read|write 8
 *   0x14234bf80 g_14234bf80 write 4
 * interface:
 *   signature: void sub_141a3f020()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a3f020 sub_141a3f020 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a3f020(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14234bf80 = 0;
    v1 = *(uint64_u *)&g_14234bf78;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14234bf78 = 0;
    }
    sub_1402d3ad0(&g_14234bf38);
    *(uint32_u *)&g_14234bf30 = 0;
    v2 = *(uint64_u *)&g_14234bf28;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_14234bf28 = 0;
    }
    sub_1402d3ad0(&g_14234bee8); return;
}
