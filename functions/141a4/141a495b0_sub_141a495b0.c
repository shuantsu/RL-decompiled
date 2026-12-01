/* sub_141a495b0 @ 0x141a495b0
 * 12 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   class_141b7b1e0::class_141b7b1e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142385550 g_142385550 arg
 * interface:
 *   signature: void sub_141a495b0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a495b0 sub_141a495b0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141a495b0(void)
{
    class_141b7b1e0__ctor((struct class_141b7b1e0 *)&g_142385550); return;
}
