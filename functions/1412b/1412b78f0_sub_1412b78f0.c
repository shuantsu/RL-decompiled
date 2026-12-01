/* sub_1412b78f0 @ 0x1412b78f0
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b78f5 __chkstk
 * tail calls:
 *   sub_14129ab40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412b78f0()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b78f0 sub_1412b78f0 (22 bytes)
// likely: that there is no result (heuristic)
void sub_1412b78f0(void)
{
    __chkstk();
    sub_14129ab40(); return;
}
