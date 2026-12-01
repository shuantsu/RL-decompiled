/* sub_141a31b80 @ 0x141a31b80
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a31b9a sub_140324820
 *   0x141a31bad sub_1402d3ad0
 *   0x141a31bc4 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14235d1e8 g_14235d1e8 arg
 *   0x14235d228 g_14235d228 read|write 8
 *   0x14235d230 g_14235d230 write 4
 *   0x14235d238 g_14235d238 arg
 *   0x14235d278 g_14235d278 read|write 8
 *   0x14235d280 g_14235d280 write 4
 * interface:
 *   signature: void sub_141a31b80()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a31b80 sub_141a31b80 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a31b80(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14235d280 = 0;
    v1 = *(uint64_u *)&g_14235d278;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14235d278 = 0;
    }
    sub_1402d3ad0(&g_14235d238);
    *(uint32_u *)&g_14235d230 = 0;
    v2 = *(uint64_u *)&g_14235d228;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_14235d228 = 0;
    }
    sub_1402d3ad0(&g_14235d1e8); return;
}
