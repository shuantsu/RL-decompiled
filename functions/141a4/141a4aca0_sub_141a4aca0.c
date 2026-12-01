/* sub_141a4aca0 @ 0x141a4aca0
 * 28 bytes, 1 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255aad0 g_14255aad0 arg
 * interface:
 *   signature: void sub_141a4aca0()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4aca0 sub_141a4aca0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_141a4aca0(void)
{
    eh_vector_destructor_iterator(&g_14255aad0, 12, 6, AK__TempAlloc__DumpTempAllocsToFile); return;
}
