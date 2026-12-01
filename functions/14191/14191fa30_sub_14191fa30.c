/* sub_14191fa30 @ 0x14191fa30
 * 85 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01580
 * calls:
 *   0x14191fa4d sub_141945e90
 *   0x14191fa76 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14191fa30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141946e80_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14191fa30 sub_14191fa30 (85 bytes)
// likely: the result (heuristic)
void *sub_14191fa30(void *a1, void *a2)
{
    uint64_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    *(ptr_u *)a1 = a2;
    sub_141945e90(a1 + 104);
    local_28 = (uint64_t)sub_141746da0;
    eh_vector_constructor_iterator(a1 + 0x21440, 24, 10, sub_1403002c0);
    return a1;
}
