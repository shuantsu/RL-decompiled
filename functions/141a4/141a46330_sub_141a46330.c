/* sub_141a46330 @ 0x141a46330
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4634a sub_140324820
 *   0x141a4635d sub_1402d3ad0
 *   0x141a46374 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423317e8 g_1423317e8 arg
 *   0x142331828 g_142331828 read|write 8
 *   0x142331830 g_142331830 write 4
 *   0x142331838 g_142331838 arg
 *   0x142331878 g_142331878 read|write 8
 *   0x142331880 g_142331880 write 4
 * interface:
 *   signature: void sub_141a46330()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a46330 sub_141a46330 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a46330(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142331880 = 0;
    v1 = *(uint64_u *)&g_142331878;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142331878 = 0;
    }
    sub_1402d3ad0(&g_142331838);
    *(uint32_u *)&g_142331830 = 0;
    v2 = *(uint64_u *)&g_142331828;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142331828 = 0;
    }
    sub_1402d3ad0(&g_1423317e8); return;
}
