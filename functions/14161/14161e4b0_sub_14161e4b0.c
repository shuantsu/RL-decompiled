/* sub_14161e4b0 @ 0x14161e4b0
 * 28 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161e4c2 sub_14161d740
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14161e4b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, ...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161d740_2; /* likely: accessed elsewhere (types.h) */

// 0x14161e4b0 sub_14161e4b0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_14161e4b0(void *a1, void *a2, struct s_14161d740_2 *a3, ...)
{
    uint64_t r9; // = r9 at entry
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = r9;
    sub_14161d740(a1 + 48, a2, a3, &shadow_3);
    return;
}
