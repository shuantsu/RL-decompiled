/* sub_1403c6340 @ 0x1403c6340
 * 69 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c635f void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1403c6379 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403c6340(i8 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403c6340 sub_1403c6340 (69 bytes)
// likely: that there is no result (heuristic)
void sub_1403c6340(uint64_t a1)
{
    eh_vector_destructor_iterator(a1 + 96, 208, 6, sub_1403c60c0);
    eh_vector_destructor_iterator(a1, 16, 6, sub_1402d3310);
    return;
}
