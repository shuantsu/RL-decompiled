/* sub_1403e5aa0 @ 0x1403e5aa0
 * 36 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e5ab9 PeekMessageW (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403e5aa0()  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e5aa0 sub_1403e5aa0 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1403e5aa0(void)
{
    uint8_t local_38[56];

    PeekMessageW(local_38, 0, 0, 0, 0x400000) /* likely */;
    return;
}
