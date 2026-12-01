/* sub_141a026b0 @ 0x141a026b0
 * 139 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a026ca sub_140324820
 *   0x141a026dd sub_1402d3ad0
 *   0x141a026f4 sub_140324820
 *   0x141a02707 sub_1402d3ad0
 *   0x141a0271e sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db460 g_1423db460 arg
 *   0x1423db4a0 g_1423db4a0 read|write 8
 *   0x1423db4a8 g_1423db4a8 write 4
 *   0x1423db4b0 g_1423db4b0 arg
 *   0x1423db4f0 g_1423db4f0 read|write 8
 *   0x1423db4f8 g_1423db4f8 write 4
 *   0x1423db500 g_1423db500 arg
 *   0x1423db540 g_1423db540 read|write 8
 *   0x1423db548 g_1423db548 write 4
 * interface:
 *   signature: void sub_141a026b0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a026b0 sub_141a026b0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_141a026b0(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_1423db548 = 0;
    v1 = *(uint64_u *)&g_1423db540;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1423db540 = 0;
    }
    sub_1402d3ad0(&g_1423db500);
    *(uint32_u *)&g_1423db4f8 = 0;
    v2 = *(uint64_u *)&g_1423db4f0;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1423db4f0 = 0;
    }
    sub_1402d3ad0(&g_1423db4b0);
    *(uint32_u *)&g_1423db4a8 = 0;
    v3 = *(uint64_u *)&g_1423db4a0;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        *(uint64_u *)&g_1423db4a0 = 0;
    }
    sub_1402d3ad0(&g_1423db460); return;
}
