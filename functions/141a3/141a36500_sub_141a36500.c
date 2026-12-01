/* sub_141a36500 @ 0x141a36500
 * 97 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a3651a sub_140324820
 *   0x141a3652d sub_1402d3ad0
 *   0x141a36544 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423393e8 g_1423393e8 arg
 *   0x142339428 g_142339428 read|write 8
 *   0x142339430 g_142339430 write 4
 *   0x142339438 g_142339438 arg
 *   0x142339478 g_142339478 read|write 8
 *   0x142339480 g_142339480 write 4
 * interface:
 *   signature: void sub_141a36500()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a36500 sub_141a36500 (97 bytes)
// likely: that there is no result (heuristic)
void sub_141a36500(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_142339480 = 0;
    v1 = *(uint64_u *)&g_142339478;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142339478 = 0;
    }
    sub_1402d3ad0(&g_142339438);
    *(uint32_u *)&g_142339430 = 0;
    v2 = *(uint64_u *)&g_142339428;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)&g_142339428 = 0;
    }
    sub_1402d3ad0(&g_1423393e8); return;
}
