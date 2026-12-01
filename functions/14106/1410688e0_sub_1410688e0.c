/* sub_1410688e0 @ 0x1410688e0
 * 16 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410688e4 sub_14106aad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1410688e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106aad0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14106aad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410688e0 sub_1410688e0 (16 bytes)
// likely: the result (heuristic)
int32_t sub_1410688e0(struct s_14106aad0_0 *a1)
{
    sub_14106aad0(a1);
    return 0;
}
