/* sub_1412158d0 @ 0x1412158d0
 * 41 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412158da __chkstk
 *   0x1412158ef sub_141216690
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412158d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141216690_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

// 0x1412158d0 sub_1412158d0 (41 bytes)
// likely: the result (heuristic)
int32_t sub_1412158d0(struct s_141216690_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    return sub_141216690(a1, a2, &shadow_2, a4, 5);
}
