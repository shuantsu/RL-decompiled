/* sub_141988eb0 @ 0x141988eb0
 * 112 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a020c0
 * calls:
 *   0x141988ee8 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141988f11 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141988eb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141988fa0_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141988eb0 sub_141988eb0 (112 bytes)
// likely: the result (heuristic)
void *sub_141988eb0(void *a1)
{
    uint64_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    local_28 = (uint64_t)sub_14198c9d0;
    eh_vector_constructor_iterator(a1 + 88, 456, 1, sub_14198c950);
    local_28 = (uint64_t)sub_141937a60;
    eh_vector_constructor_iterator(a1 + 544, 16, 1, sub_1402d32a0);
    return a1;
}
