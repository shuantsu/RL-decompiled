/* sub_1419fb7a0 @ 0x1419fb7a0
 * 42 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_141765890; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419fb7bf void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419fb7a0(i64 a0@rcx (unused), i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419fb7a0 sub_1419fb7a0 (42 bytes)
// likely: that there is no result (heuristic)
void sub_1419fb7a0(uint64_t a1, uint64_t a2)
{
    eh_vector_destructor_iterator(a2 + 72, 12, 3, AK__TempAlloc__DumpTempAllocsToFile);
    return;
}
