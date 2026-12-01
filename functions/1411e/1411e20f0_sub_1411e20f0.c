/* sub_1411e20f0 @ 0x1411e20f0
 * 46 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e20f5 __chkstk
 *   0x1411e2104 sub_141232fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519f64 g_142519f64 write 4
 *   0x142519f68 g_142519f68 read 8
 *   0x142519f70 g_142519f70 write 4
 * interface:
 *   signature: void sub_1411e20f0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rsi, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141232fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e20f0 sub_1411e20f0 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1411e20f0(void)
{
    __chkstk();
    *(uint32_u *)&g_142519f70 = (uint32_t)sub_141232fe0(*(uint64_u *)&g_142519f68);
    *(uint32_u *)&g_142519f64 = 1;
    return;
}
