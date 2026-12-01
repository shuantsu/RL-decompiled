/* sub_1405674f0 @ 0x1405674f0
 * 52 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056751a sub_140572440
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1405674f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x1405674f0 sub_1405674f0 (52 bytes)
// likely: the result (heuristic)
int32_t sub_1405674f0(void *a1, struct s_140572440_0 *a2, void *a3)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    return sub_140572440(a2, a3, a1, a1 + 2, a1 + 4, shadow_0);
}
