/* sub_1411f9b40 @ 0x1411f9b40
 * 70 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f9b45 __chkstk
 *   0x1411f9b50 sub_14124c120
 *   0x1411f9b5a sub_14124c120
 *   0x1411f9b64 sub_14124c120
 *   0x1411f9b6e sub_14124c120
 *   0x1411f9b73 sub_14124cc20
 *   0x1411f9b78 sub_141244590
 * tail calls:
 *   sub_1412192c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411f9b40()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f9b40 sub_1411f9b40 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1411f9b40(void)
{
    __chkstk();
    sub_14124c120(6);
    sub_14124c120(2);
    sub_14124c120(1);
    sub_14124c120(0xffffffff);
    sub_14124cc20();
    sub_141244590();
    sub_1412192c0(); return;
}
