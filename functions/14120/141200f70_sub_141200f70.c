/* sub_141200f70 @ 0x141200f70
 * 41 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141200f75 __chkstk
 *   0x141200f84 sub_1411ecaa0
 * tail calls:
 *   sub_1411ecaa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a148 g_14251a148 arg
 *   0x14251a14c g_14251a14c arg
 * interface:
 *   signature: void sub_141200f70()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141200f70 sub_141200f70 (41 bytes)
// likely: that there is no result (heuristic)
void sub_141200f70(void)
{
    __chkstk();
    sub_1411ecaa0(&g_14251a148);
    sub_1411ecaa0(&g_14251a14c); return;
}
