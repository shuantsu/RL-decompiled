/* sub_1419bd950 @ 0x1419bd950
 * 45 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1403cf530; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419bd972 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2220 g_1424f2220 arg
 * interface:
 *   signature: void sub_1419bd950()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419bd950 sub_1419bd950 (45 bytes)
// likely: that there is no result (heuristic)
void sub_1419bd950(void)
{
    eh_vector_destructor_iterator(&g_1424f2220, 224, 6, sub_1403c6500);
    return;
}
