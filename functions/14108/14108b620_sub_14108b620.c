/* sub_14108b620 @ 0x14108b620
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108b629 sub_141089a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14108b620(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14108b620 sub_14108b620 (26 bytes)
// likely: the result (heuristic)
void *sub_14108b620(int32_t a1)
{
    void *v1;

    v1 = (void *)sub_141089a00((uint32_t)a1, 1);
    *(uint64_u *)v1 = 0;
    return v1;
}
