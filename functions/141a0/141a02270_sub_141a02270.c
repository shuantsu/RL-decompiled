/* sub_141a02270 @ 0x141a02270
 * 86 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a0228b sub_140324820
 *   0x141a022a9 sub_140324820
 * tail calls:
 *   sub_1402d3b50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b16e8 g_1422b16e8 arg
 *   0x1422b1728 g_1422b1728 read|write 8
 *   0x1422b1730 g_1422b1730 write 4
 *   0x1422b1738 g_1422b1738 read|write 8
 *   0x1422b1740 g_1422b1740 write 8
 * interface:
 *   signature: void sub_141a02270()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a02270 sub_141a02270 (86 bytes)
// likely: that there is no result (heuristic)
void sub_141a02270(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_1422b1740 = 0;
    v1 = *(uint64_u *)&g_1422b1738;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1422b1738 = 0;
    }
    *(uint32_u *)&g_1422b1730 = 0;
    v2 = *(uint64_u *)&g_1422b1728;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1422b1728 = 0;
    }
    sub_1402d3b50(&g_1422b16e8); return;
}
