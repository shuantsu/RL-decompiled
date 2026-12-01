/* sub_141a270e0 @ 0x141a270e0
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a270fa sub_140324820
 *   0x141a2710d sub_1402d3ad0
 *   0x141a27124 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423701e8 g_1423701e8 arg
 *   0x142370228 g_142370228 read|write 8
 *   0x142370230 g_142370230 write 4
 *   0x142370238 g_142370238 arg
 *   0x142370278 g_142370278 read|write 8
 *   0x142370280 g_142370280 write 4
 * interface:
 *   signature: void sub_141a270e0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a270e0 sub_141a270e0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a270e0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142370280 = 0;
    v1 = *(uint64_u *)&g_142370278;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142370278 = 0;
    }
    sub_1402d3ad0(&g_142370238);
    *(uint32_u *)&g_142370230 = 0;
    v2 = *(uint64_u *)&g_142370228;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142370228 = 0;
    }
    sub_1402d3ad0(&g_1423701e8); return;
}
