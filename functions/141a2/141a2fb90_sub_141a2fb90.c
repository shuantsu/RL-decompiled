/* sub_141a2fb90 @ 0x141a2fb90
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a2fbaa sub_140324820
 *   0x141a2fbbd sub_1402d3ad0
 *   0x141a2fbd4 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423588e8 g_1423588e8 arg
 *   0x142358928 g_142358928 read|write 8
 *   0x142358930 g_142358930 write 4
 *   0x142358938 g_142358938 arg
 *   0x142358978 g_142358978 read|write 8
 *   0x142358980 g_142358980 write 4
 * interface:
 *   signature: void sub_141a2fb90()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a2fb90 sub_141a2fb90 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a2fb90(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142358980 = 0;
    v1 = *(uint64_u *)&g_142358978;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142358978 = 0;
    }
    sub_1402d3ad0(&g_142358938);
    *(uint32_u *)&g_142358930 = 0;
    v2 = *(uint64_u *)&g_142358928;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142358928 = 0;
    }
    sub_1402d3ad0(&g_1423588e8); return;
}
