/* sub_141a40de0 @ 0x141a40de0
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a40dfa sub_140324820
 *   0x141a40e0d sub_1402d3ad0
 *   0x141a40e24 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14234fee8 g_14234fee8 arg
 *   0x14234ff28 g_14234ff28 read|write 8
 *   0x14234ff30 g_14234ff30 write 4
 *   0x14234ff38 g_14234ff38 arg
 *   0x14234ff78 g_14234ff78 read|write 8
 *   0x14234ff80 g_14234ff80 write 4
 * interface:
 *   signature: void sub_141a40de0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a40de0 sub_141a40de0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a40de0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14234ff80 = 0;
    v1 = *(uint64_u *)&g_14234ff78;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14234ff78 = 0;
    }
    sub_1402d3ad0(&g_14234ff38);
    *(uint32_u *)&g_14234ff30 = 0;
    v2 = *(uint64_u *)&g_14234ff28;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_14234ff28 = 0;
    }
    sub_1402d3ad0(&g_14234fee8); return;
}
