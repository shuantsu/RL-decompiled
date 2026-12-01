/* sub_1418659a0 @ 0x1418659a0
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418659b6 sub_1418659d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418659a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418659d0_1; /* likely: accessed elsewhere (types.h) */

// 0x1418659a0 sub_1418659a0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1418659a0(struct s_1418659d0_1 *a1, void *a2)
{
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    sub_1418659d0(0, a1, a2, &shadow_2);
    return;
}
