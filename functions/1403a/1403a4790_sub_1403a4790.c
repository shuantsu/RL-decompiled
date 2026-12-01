/* sub_1403a4790 @ 0x1403a4790
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a479c sub_1403a53b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_1403a4790(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403a53b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1403a53b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a4790 sub_1403a4790 (22 bytes)
// likely: the result (heuristic)
int32_t sub_1403a4790(struct s_1403a53b0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    return sub_1403a53b0(a1, a2, a3, a4, 0);
}
