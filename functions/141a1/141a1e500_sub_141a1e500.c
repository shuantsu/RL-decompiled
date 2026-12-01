/* sub_141a1e500 @ 0x141a1e500
 * 40 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1e51d void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142506af0 g_142506af0 arg
 * interface:
 *   signature: void sub_141a1e500()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a1e500 sub_141a1e500 (40 bytes)
// likely: that there is no result (heuristic)
void sub_141a1e500(void)
{
    eh_vector_destructor_iterator(&g_142506af0, 72, 3, class_141b85978__ctor_2);
    return;
}
