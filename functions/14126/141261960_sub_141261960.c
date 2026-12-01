/* sub_141261960 @ 0x141261960
 * 52 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261965 __chkstk
 *   0x14126196d sub_1412b7630
 *   0x141261972 sub_1412b78c0
 *   0x141261977 sub_1412b7f20
 *   0x14126197c sub_1412b7d00
 *   0x141261981 sub_141223ef0
 *   0x141261986 sub_1412b8570
 * tail calls:
 *   sub_141204780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141261960()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141261960 sub_141261960 (52 bytes)
// likely: that there is no result (heuristic)
void sub_141261960(void)
{
    __chkstk();
    sub_1412b7630();
    sub_1412b78c0();
    sub_1412b7f20();
    sub_1412b7d00();
    sub_141223ef0();
    sub_1412b8570();
    sub_141204780(); return;
}
