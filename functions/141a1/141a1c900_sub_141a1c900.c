/* sub_141a1c900 @ 0x141a1c900
 * 30 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142501910 g_142501910 arg
 * interface:
 *   signature: void sub_141a1c900()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a1c900 sub_141a1c900 (30 bytes)
// likely: that there is no result (heuristic)
void sub_141a1c900(void)
{
    eh_vector_destructor_iterator(&g_142501910, 72, 3, class_141b85978__ctor_2); return;
}
