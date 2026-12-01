/* sub_1416b29c0 @ 0x1416b29c0
 * 40 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b29de sub_141389a80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416b29c0(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141389a80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141389a80_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b29c0 sub_1416b29c0 (40 bytes)
// likely: that there is no result (heuristic)
void sub_1416b29c0(struct s_141389a80_0 *a1, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t local_18;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = r8;
    shadow_3 = r9;
    local_18 = (uint64_t)&shadow_3;
    sub_141389a80(a1);
    return;
}
