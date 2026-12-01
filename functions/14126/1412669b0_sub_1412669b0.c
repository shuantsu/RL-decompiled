/* sub_1412669b0 @ 0x1412669b0
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412669b5 __chkstk
 *   0x1412669bd sub_1411ecba0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a7c8 g_14251a7c8 write 8
 *   0x14251a7d4 g_14251a7d4 write 4
 * interface:
 *   signature: void sub_1412669b0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412669b0 sub_1412669b0 (44 bytes)
// likely: that there is no result (heuristic)
void sub_1412669b0(void)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411ecba0();
    *(uint64_u *)&g_14251a7c8 = v1;
    *(uint32_u *)&g_14251a7d4 = v1 != 0;
    return;
}
