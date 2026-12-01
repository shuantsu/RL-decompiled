/* sub_141a0f3d0 @ 0x141a0f3d0
 * 48 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a0f3e9 sub_1405535e0
 *   0x141a0f3f5 class_141bff430::~class_141bff430
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1424f8cc0 g_1424f8cc0 write|arg 8
 * interface:
 *   signature: void sub_141a0f3d0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a0f3d0 sub_141a0f3d0 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141a0f3d0(void)
{
    *(ptr_u *)&g_1424f8cc0 = (void *)&g_141b85978;
    sub_1405535e0(&g_1424f8cc0);
    class_141bff430__dtor((struct class_141bff430 *)&g_1424f8cc0);
    return;
}
