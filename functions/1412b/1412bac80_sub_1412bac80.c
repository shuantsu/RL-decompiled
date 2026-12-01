/* sub_1412bac80 @ 0x1412bac80
 * 78 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bac85 __chkstk
 *   0x1412bacb4 sub_1411ed210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x14239ecf8 g_14239ecf8 write 4
 *   0x14251a974 g_14251a974 write 4
 * interface:
 *   signature: void sub_1412bac80()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412bac80 sub_1412bac80 (78 bytes)
// likely: that there is no result (heuristic)
void sub_1412bac80(void)
{
    __chkstk();
    *(uint32_u *)&g_14239ecf8 = (uint32_t)sub_1411ed210(14, 0, 0, AK__TempAlloc__DumpTempAllocsToFile, sub_1412bac00, sub_1412bac50);
    *(uint32_u *)&g_14251a974 = 1;
    return;
}
