/* sub_140fedc20 @ 0x140fedc20
 * 43 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fedc29 sub_140fa1b30
 *   0x140fedc37 sub_140fa6790
 *   0x140fedc41 sub_140fa1ef0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c38 g_142517c38 read 8
 * interface:
 *   signature: void sub_140fedc20()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa6790_0; /* likely: accessed elsewhere (types.h) */

// 0x140fedc20 sub_140fedc20 (43 bytes)
// likely: that there is no result (heuristic)
void sub_140fedc20(void)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_140fa1b30(shadow_0);
    sub_140fa6790(*(uint64_u *)&g_142517c38, 1);
    sub_140fa1ef0(shadow_0) /* likely */;
    return;
}
