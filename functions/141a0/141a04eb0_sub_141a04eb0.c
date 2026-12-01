/* sub_141a04eb0 @ 0x141a04eb0
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a04eca sub_140324820
 *   0x141a04edd sub_1402d3ad0
 *   0x141a04ef4 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b8348 g_1422b8348 arg
 *   0x1422b8388 g_1422b8388 read|write 8
 *   0x1422b8390 g_1422b8390 write 4
 *   0x1422b8398 g_1422b8398 arg
 *   0x1422b83d8 g_1422b83d8 read|write 8
 *   0x1422b83e0 g_1422b83e0 write 4
 * interface:
 *   signature: void sub_141a04eb0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a04eb0 sub_141a04eb0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a04eb0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1422b83e0 = 0;
    v1 = *(uint64_u *)&g_1422b83d8;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1422b83d8 = 0;
    }
    sub_1402d3ad0(&g_1422b8398);
    *(uint32_u *)&g_1422b8390 = 0;
    v2 = *(uint64_u *)&g_1422b8388;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1422b8388 = 0;
    }
    sub_1402d3ad0(&g_1422b8348); return;
}
