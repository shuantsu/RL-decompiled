/* sub_141223ef0 @ 0x141223ef0
 * 43 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141223ef5 __chkstk
 * tail calls:
 *   sub_14120be40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f84f78 "ssl_conf"
 * interface:
 *   signature: void sub_141223ef0()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141223ef0 sub_141223ef0 (43 bytes)
// likely: that there is no result (heuristic)
void sub_141223ef0(void)
{
    __chkstk();
    sub_14120be40("ssl_conf", ssl_module_init, sub_141223f20); return;
}
