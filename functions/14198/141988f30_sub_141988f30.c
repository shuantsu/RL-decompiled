/* sub_141988f30 @ 0x141988f30
 * 81 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141988f59 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141988f75 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141988f30(i8 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141988fa0_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141988f30 sub_141988f30 (81 bytes)
// likely: that there is no result (heuristic)
void sub_141988f30(uint64_t a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    eh_vector_destructor_iterator(a1 + 544, 16, 1, sub_141937a60);
    eh_vector_destructor_iterator(a1 + 88, 456, 1, sub_14198c9d0);
    return;
}
