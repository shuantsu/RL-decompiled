/* sub_141a4ac60 @ 0x141a4ac60
 * 30 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142557a00 g_142557a00 arg
 * interface:
 *   signature: void sub_141a4ac60()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4ac60 sub_141a4ac60 (30 bytes)
// likely: that there is no result (heuristic)
void sub_141a4ac60(void)
{
    eh_vector_destructor_iterator(&g_142557a00, 12, 1024, AK__TempAlloc__DumpTempAllocsToFile); return;
}
