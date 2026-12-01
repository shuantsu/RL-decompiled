/* sub_1403a1f60 @ 0x1403a1f60
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a1f77 sub_140312940
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423f1e58 g_1423f1e58 write|arg 8
 * interface:
 *   signature: i64@rax sub_1403a1f60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140312940_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a1f60 sub_1403a1f60 (37 bytes)
// likely: the result (heuristic)
struct s_140312940_0 *sub_1403a1f60(struct s_140312940_0 *a1, uint64_t a2)
{
    *(uint64_u *)&g_1423f1e58 = a2;
    sub_140312940(a1, &g_1423f1e58);
    return a1;
}
