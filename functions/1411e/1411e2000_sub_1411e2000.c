/* sub_1411e2000 @ 0x1411e2000
 * 58 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e2005 __chkstk
 *   0x1411e200d sub_1412010e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519f78 g_142519f78 write 4
 *   0x142519f7c g_142519f7c write 4
 * interface:
 *   signature: void sub_1411e2000()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e2000 sub_1411e2000 (58 bytes)
// likely: that there is no result (heuristic)
void sub_1411e2000(void)
{
    uint32_t v1;

    __chkstk();
    v1 = (uint32_t)sub_1412010e0();
    if (v1 != 0) {
        *(uint32_u *)&g_142519f78 = 1;
        *(uint32_u *)&g_142519f7c = 1;
        return;
    }
    *(uint32_u *)&g_142519f7c = v1;
    return;
}
