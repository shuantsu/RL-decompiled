/* sub_1403e4270 @ 0x1403e4270
 * 29 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e4276 WaitForSingleObject (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1403e4270()  [parameters likely, at least these (an indirect call may also read rcx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e4270 sub_1403e4270 (29 bytes)
// likely: the result (heuristic)
int8_t sub_1403e4270(void)
{
    uint64_t rcx; // = rcx at entry
    bool v1;

    v1 = (uint32_t)WaitForSingleObject(rcx, 0) /* likely */ == 258;
    return v1;
}
