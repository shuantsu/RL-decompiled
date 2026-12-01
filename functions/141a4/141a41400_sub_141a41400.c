/* sub_141a41400 @ 0x141a41400
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4141a sub_140324820
 *   0x141a4142d sub_1402d3ad0
 *   0x141a41444 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142350ce8 g_142350ce8 arg
 *   0x142350d28 g_142350d28 read|write 8
 *   0x142350d30 g_142350d30 write 4
 *   0x142350d38 g_142350d38 arg
 *   0x142350d78 g_142350d78 read|write 8
 *   0x142350d80 g_142350d80 write 4
 * interface:
 *   signature: void sub_141a41400()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a41400 sub_141a41400 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a41400(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142350d80 = 0;
    v1 = *(uint64_u *)&g_142350d78;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142350d78 = 0;
    }
    sub_1402d3ad0(&g_142350d38);
    *(uint32_u *)&g_142350d30 = 0;
    v2 = *(uint64_u *)&g_142350d28;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142350d28 = 0;
    }
    sub_1402d3ad0(&g_142350ce8); return;
}
