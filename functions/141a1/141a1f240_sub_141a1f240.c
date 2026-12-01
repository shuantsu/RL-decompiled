/* sub_141a1f240 @ 0x141a1f240
 * 48 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1f259 sub_1405535e0
 *   0x141a1f265 class_141d2d4f0::~class_141d2d4f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141d2d540 g_141d2d540 stored
 *   0x142505eb0 g_142505eb0 write|arg 8
 * interface:
 *   signature: void sub_141a1f240()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a1f240 sub_141a1f240 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141a1f240(void)
{
    *(ptr_u *)&g_142505eb0 = (void *)&g_141d2d540;
    sub_1405535e0(&g_142505eb0);
    class_141d2d4f0__dtor((struct class_141d2d4f0 *)&g_142505eb0);
    return;
}
