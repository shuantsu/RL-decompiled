/* sub_140c45bc0 @ 0x140c45bc0
 * 62 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c45be8 sub_140c419c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142300480 g_142300480 arg
 *   0x142300488 g_142300488 read 8
 *   0x1423004a0 g_1423004a0 read 4
 *   0x1423004cc g_1423004cc read 4
 * interface:
 *   signature: i32@rax sub_140c45bc0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r13, xmm0, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c45bc0 sub_140c45bc0 (62 bytes)
// likely: the result (heuristic)
int32_t sub_140c45bc0(void)
{
    if (*(uint64_u *)&g_142300488 == 0 || (int32_t)(*(uint32_u *)&g_1423004a0 - *(uint32_u *)&g_1423004cc) < 1) {
        return 0;
    }
    sub_140c419c0(&g_142300480);
    return 1;
}
