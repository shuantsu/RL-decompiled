/* sub_141a3b270 @ 0x141a3b270
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a3b28a sub_140324820
 *   0x141a3b29d sub_1402d3ad0
 *   0x141a3b2b4 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142343ae8 g_142343ae8 arg
 *   0x142343b28 g_142343b28 read|write 8
 *   0x142343b30 g_142343b30 write 4
 *   0x142343b38 g_142343b38 arg
 *   0x142343b78 g_142343b78 read|write 8
 *   0x142343b80 g_142343b80 write 4
 * interface:
 *   signature: void sub_141a3b270()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a3b270 sub_141a3b270 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a3b270(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142343b80 = 0;
    v1 = *(uint64_u *)&g_142343b78;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142343b78 = 0;
    }
    sub_1402d3ad0(&g_142343b38);
    *(uint32_u *)&g_142343b30 = 0;
    v2 = *(uint64_u *)&g_142343b28;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142343b28 = 0;
    }
    sub_1402d3ad0(&g_142343ae8); return;
}
