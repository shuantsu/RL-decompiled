/* sub_141a3bc80 @ 0x141a3bc80
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a3bc9a sub_140324820
 *   0x141a3bcad sub_1402d3ad0
 *   0x141a3bcc4 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142344fe8 g_142344fe8 arg
 *   0x142345028 g_142345028 read|write 8
 *   0x142345030 g_142345030 write 4
 *   0x142345038 g_142345038 arg
 *   0x142345078 g_142345078 read|write 8
 *   0x142345080 g_142345080 write 4
 * interface:
 *   signature: void sub_141a3bc80()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a3bc80 sub_141a3bc80 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a3bc80(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142345080 = 0;
    v1 = *(uint64_u *)&g_142345078;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142345078 = 0;
    }
    sub_1402d3ad0(&g_142345038);
    *(uint32_u *)&g_142345030 = 0;
    v2 = *(uint64_u *)&g_142345028;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142345028 = 0;
    }
    sub_1402d3ad0(&g_142344fe8); return;
}
