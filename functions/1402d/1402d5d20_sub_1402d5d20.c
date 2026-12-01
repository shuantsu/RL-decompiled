/* sub_1402d5d20 @ 0x1402d5d20
 * 24 bytes, 2 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d5d2c sub_1402d4480
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1402d5d20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d4480_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d4480_1; /* likely: accessed elsewhere (types.h) */

// 0x1402d5d20 sub_1402d5d20 (24 bytes)
// likely: the result (heuristic)
int32_t sub_1402d5d20(struct s_1402d4480_1 *a1)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    return sub_1402d4480(shadow_1, a1);
}
