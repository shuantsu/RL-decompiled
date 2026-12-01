/* sub_141a34820 @ 0x141a34820
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a3483a sub_140324820
 *   0x141a3484d sub_1402d3ad0
 *   0x141a34864 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423260e8 g_1423260e8 arg
 *   0x142326128 g_142326128 read|write 8
 *   0x142326130 g_142326130 write 4
 *   0x142326138 g_142326138 arg
 *   0x142326178 g_142326178 read|write 8
 *   0x142326180 g_142326180 write 4
 * interface:
 *   signature: void sub_141a34820()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a34820 sub_141a34820 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a34820(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142326180 = 0;
    v1 = *(uint64_u *)&g_142326178;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142326178 = 0;
    }
    sub_1402d3ad0(&g_142326138);
    *(uint32_u *)&g_142326130 = 0;
    v2 = *(uint64_u *)&g_142326128;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142326128 = 0;
    }
    sub_1402d3ad0(&g_1423260e8); return;
}
