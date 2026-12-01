/* sub_14019ef00 @ 0x14019ef00
 * 62 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14019ef29 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424f6b60 g_1424f6b60 arg
 * interface:
 *   signature: void sub_14019ef00()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14019ef00 sub_14019ef00 (62 bytes)
// likely: that there is no result (heuristic)
void sub_14019ef00(void)
{
    uint64_t local_18;

    local_18 = (uint64_t)sub_140548750;
    eh_vector_constructor_iterator(&g_1424f6b60, 16, 64, sub_1402d32a0);
    atexit(sub_141a09ba0); return;
}
