/* sub_140456450 @ 0x140456450
 * 47 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140456464 sub_1403e40c0
 * tail calls:
 *   sub_14044d210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f3a28 g_1424f3a28 read 4
 * interface:
 *   signature: i64@rax sub_140456450()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140456450 sub_140456450 (47 bytes)
// likely: the result (heuristic)
uint64_t sub_140456450(void)
{
    uint64_t v1;

    v1 = *(int32_u *)&g_1424f3a28;
    return sub_14044d210(__noarg, v1 + sub_1403e40c0());
}
