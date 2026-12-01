/* sub_1412b7d00 @ 0x1412b7d00
 * 39 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b7d05 __chkstk
 * tail calls:
 *   sub_14120be40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc2df0 "alg_section"
 * interface:
 *   signature: void sub_1412b7d00()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b7d00 sub_1412b7d00 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1412b7d00(void)
{
    __chkstk();
    sub_14120be40("alg_section", alg_module_init, 0); return;
}
