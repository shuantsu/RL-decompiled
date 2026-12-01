/* sub_141a088f0 @ 0x141a088f0
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a0890a sub_140324820
 *   0x141a0891d sub_1402d3ad0
 *   0x141a08934 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422bfc78 g_1422bfc78 arg
 *   0x1422bfcb8 g_1422bfcb8 read|write 8
 *   0x1422bfcc0 g_1422bfcc0 write 4
 *   0x1422bfcc8 g_1422bfcc8 arg
 *   0x1422bfd08 g_1422bfd08 read|write 8
 *   0x1422bfd10 g_1422bfd10 write 4
 * interface:
 *   signature: void sub_141a088f0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a088f0 sub_141a088f0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a088f0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1422bfd10 = 0;
    v1 = *(uint64_u *)&g_1422bfd08;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1422bfd08 = 0;
    }
    sub_1402d3ad0(&g_1422bfcc8);
    *(uint32_u *)&g_1422bfcc0 = 0;
    v2 = *(uint64_u *)&g_1422bfcb8;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_1422bfcb8 = 0;
    }
    sub_1402d3ad0(&g_1422bfc78); return;
}
