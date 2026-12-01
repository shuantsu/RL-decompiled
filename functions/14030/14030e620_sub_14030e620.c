/* sub_14030e620 @ 0x14030e620
 * 32 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030e624 sub_1403e2120
 *   0x14030e62c SetCurrentDirectoryW (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14030e620()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14030e620 sub_14030e620 (32 bytes)
// likely: the result (heuristic)
int8_t sub_14030e620(void)
{
    uint64_t v1;
    bool v2;

    v1 = sub_1403e2120();
    v2 = (uint32_t)SetCurrentDirectoryW(v1) /* likely */ != 0;
    return v2;
}
