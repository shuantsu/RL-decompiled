/* sub_1403e40c0 @ 0x1403e40c0
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e40c9 _time64 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1403e40c0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e40c0 sub_1403e40c0 (25 bytes)
// likely: the result (heuristic)
uint64_t sub_1403e40c0(void)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    _time64(&shadow_0) /* likely */;
    return shadow_0;
}
