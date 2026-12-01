/* sub_141a12020 @ 0x141a12020
 * 48 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a12039 sub_1405535e0
 *   0x141a12045 class_141bff430::~class_141bff430
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x142500e30 g_142500e30 write|arg 8
 * interface:
 *   signature: void sub_141a12020()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a12020 sub_141a12020 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141a12020(void)
{
    *(ptr_u *)&g_142500e30 = (void *)&g_141b85978;
    sub_1405535e0(&g_142500e30);
    class_141bff430__dtor((struct class_141bff430 *)&g_142500e30);
    return;
}
