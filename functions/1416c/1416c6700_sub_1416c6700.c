/* sub_1416c6700 @ 0x1416c6700
 * 43 bytes, 2 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c6706 _time64 (import)
 *   0x1416c6717 srand (import)
 * tail calls:
 *   rand (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416c6700()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416c6700 sub_1416c6700 (43 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c6700(void)
{
    int64_t v1;

    v1 = (int64_t)_time64(0) /* likely */ % 4294967295;
    srand((uint32_t)v1, v1) /* likely */;
    return rand() /* likely */;
}
