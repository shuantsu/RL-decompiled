/* sub_1416f9750 @ 0x1416f9750
 * 23 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f9754 sub_141702610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1416f9750()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f9750 sub_1416f9750 (23 bytes)
// likely: the result (heuristic)
int8_t sub_1416f9750(void)
{
    bool v1;

    v1 = (uint32_t)sub_141702610() == 0;
    return v1;
}
