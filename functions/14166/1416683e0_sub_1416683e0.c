/* sub_1416683e0 @ 0x1416683e0
 * 69 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416683ef sub_14164e4b0
 *   0x141668415 sub_141576ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416683e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1416683e0 sub_1416683e0 (69 bytes)
// likely: that there is no result (heuristic)
void sub_1416683e0(void *a1, uint32_t a2)
{
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    sub_14164e4b0(a1, a2);
    local_18 = (int8_t)a2;
    local_28 = 2;
    local_20 = 0;
    sub_141576ad0(a1 + 56, &local_28);
    return;
}
