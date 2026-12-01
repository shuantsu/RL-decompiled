/* sub_140567530 @ 0x140567530
 * 52 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056755a sub_140572440
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140567530(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140567530 sub_140567530 (52 bytes)
// likely: that there is no result (heuristic)
void sub_140567530(void *a1, struct s_140572440_0 *a2, void *a3)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_140572440(a2, a3, shadow_0, a1, a1 + 2, a1 + 4);
    return;
}
