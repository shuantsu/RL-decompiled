/* sub_14135e2b0 @ 0x14135e2b0
 * 17 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e2b4 GetCurrentThreadId (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14135e2b0()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14135e2b0 sub_14135e2b0 (17 bytes)
// likely: the result (heuristic)
int32_t sub_14135e2b0(void)
{
    uint64_t v1;

    v1 = GetCurrentThreadId() /* likely */;
    return v1;
}
