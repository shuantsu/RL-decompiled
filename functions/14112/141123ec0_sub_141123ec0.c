/* sub_141123ec0 @ 0x141123ec0
 * 19 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141123ec4 sub_14116b320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141123ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14112dac0_2 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141123ec0 sub_141123ec0 (19 bytes)
// likely: the result (heuristic)
int32_t sub_141123ec0(void *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14116b320(a1, a2) & 0xffffff;
    return v1;
}
