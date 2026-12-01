/* sub_141a1c280 @ 0x141a1c280
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1c29a sub_140324820
 *   0x141a1c2ad sub_1402d3ad0
 *   0x141a1c2c4 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422f4fd8 g_1422f4fd8 arg
 *   0x1422f5018 g_1422f5018 read|write 8
 *   0x1422f5020 g_1422f5020 write 4
 *   0x1422f5028 g_1422f5028 arg
 *   0x1422f5068 g_1422f5068 read|write 8
 *   0x1422f5070 g_1422f5070 write 4
 * interface:
 *   signature: void sub_141a1c280()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a1c280 sub_141a1c280 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a1c280(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1422f5070 = 0;
    v1 = *(uint64_u *)&g_1422f5068;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1422f5068 = 0;
    }
    sub_1402d3ad0(&g_1422f5028);
    *(uint32_u *)&g_1422f5020 = 0;
    v2 = *(uint64_u *)&g_1422f5018;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1422f5018 = 0;
    }
    sub_1402d3ad0(&g_1422f4fd8); return;
}
