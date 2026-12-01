/* sub_1416e2d40 @ 0x1416e2d40
 * 25 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e2d46 sub_1416e3740
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i32@rax sub_1416e2d40()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416e2d40 sub_1416e2d40 (25 bytes)
// likely: the result (heuristic)
int32_t sub_1416e2d40(void)
{
    sub_1416e3740(0);
    return *(uint32_u *)*(uint64_u *)&g_1423a8828;
}
