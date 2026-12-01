/* sub_141a25be0 @ 0x141a25be0
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a25bfa sub_140324820
 *   0x141a25c0d sub_1402d3ad0
 *   0x141a25c24 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14236d4e8 g_14236d4e8 arg
 *   0x14236d528 g_14236d528 read|write 8
 *   0x14236d530 g_14236d530 write 4
 *   0x14236d538 g_14236d538 arg
 *   0x14236d578 g_14236d578 read|write 8
 *   0x14236d580 g_14236d580 write 4
 * interface:
 *   signature: void sub_141a25be0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a25be0 sub_141a25be0 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a25be0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14236d580 = 0;
    v1 = *(uint64_u *)&g_14236d578;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14236d578 = 0;
    }
    sub_1402d3ad0(&g_14236d538);
    *(uint32_u *)&g_14236d530 = 0;
    v2 = *(uint64_u *)&g_14236d528;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_14236d528 = 0;
    }
    sub_1402d3ad0(&g_14236d4e8); return;
}
