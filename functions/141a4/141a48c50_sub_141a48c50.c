/* sub_141a48c50 @ 0x141a48c50
 * 58 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a48c6a sub_140324820
 * tail calls:
 *   sub_1402d3b50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250fb40 g_14250fb40 arg
 *   0x14250fb80 g_14250fb80 read|write 8
 *   0x14250fb88 g_14250fb88 write 4
 * interface:
 *   signature: void sub_141a48c50()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a48c50 sub_141a48c50 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141a48c50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14250fb88 = 0;
    v1 = *(uint64_u *)&g_14250fb80;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_14250fb80 = 0;
    }
    sub_1402d3b50(&g_14250fb40); return;
}
