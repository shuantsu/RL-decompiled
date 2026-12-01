/* sub_141a31250 @ 0x141a31250
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a3126a sub_140324820
 *   0x141a3127d sub_1402d3ad0
 *   0x141a31294 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14235bce8 g_14235bce8 arg
 *   0x14235bd28 g_14235bd28 read|write 8
 *   0x14235bd30 g_14235bd30 write 4
 *   0x14235bd38 g_14235bd38 arg
 *   0x14235bd78 g_14235bd78 read|write 8
 *   0x14235bd80 g_14235bd80 write 4
 * interface:
 *   signature: void sub_141a31250()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a31250 sub_141a31250 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a31250(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14235bd80 = 0;
    v1 = *(uint64_u *)&g_14235bd78;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14235bd78 = 0;
    }
    sub_1402d3ad0(&g_14235bd38);
    *(uint32_u *)&g_14235bd30 = 0;
    v2 = *(uint64_u *)&g_14235bd28;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_14235bd28 = 0;
    }
    sub_1402d3ad0(&g_14235bce8); return;
}
