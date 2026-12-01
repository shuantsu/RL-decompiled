/* sub_140fac940 @ 0x140fac940
 * 47 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fac95b sub_140fdc330
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142518370 g_142518370 arg
 *   0x142518388 g_142518388 read|write 4
 * interface:
 *   signature: void sub_140fac940()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fac940 sub_140fac940 (47 bytes)
// likely: that there is no result (heuristic)
void sub_140fac940(void)
{
    if (*(uint32_u *)&g_142518388 != 0) {
        sub_140fdc330(*(uint64_u *)&g_pRegistryMgr, &g_142518370);
        *(uint32_u *)&g_142518388 = 0;
    }
    return;
}
