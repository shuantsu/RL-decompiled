/* sub_14146db00 @ 0x14146db00
 * 21 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146db04 sub_1413cc2a0
 * tail calls:
 *   sub_14147aae0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14146db00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146db00 sub_14146db00 (21 bytes)
// likely: the result (heuristic)
uint64_t sub_14146db00(struct s_1413cc2a0_0 *a1)
{
    return sub_14147aae0(sub_1413cc2a0(a1));
}
