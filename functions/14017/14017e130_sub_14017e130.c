/* sub_14017e130 @ 0x14017e130
 * 20 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14017e134 sub_14031cca0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423db7f8 g_1423db7f8 write 4
 * interface:
 *   signature: void sub_14017e130()  [parameters at least these (a call without a summary may also read rcx, rdx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14017e130 sub_14017e130 (20 bytes)
// likely: that there is no result (heuristic)
void sub_14017e130(void)
{
    *(uint32_u *)&g_1423db7f8 = (uint32_t)sub_14031cca0();
    return;
}
