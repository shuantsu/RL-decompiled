/* sub_14024fa80 @ 0x14024fa80
 * 43 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14024fa96 class_141b78c80::class_141b78c80
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142511960 g_142511960 arg
 * interface:
 *   signature: void sub_14024fa80()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024fa80 sub_14024fa80 (43 bytes)
// likely: that there is no result (heuristic)
void sub_14024fa80(void)
{
    class_141b78c80__ctor((struct class_141b78c80 *)&g_142511960, 0, 0, 1);
    atexit(sub_141a49590); return;
}
