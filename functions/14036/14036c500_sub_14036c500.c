/* sub_14036c500 @ 0x14036c500
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036c510 sub_14036c520
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_14036c500(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c520_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

// 0x14036c500 sub_14036c500 (30 bytes)
// likely: the result (heuristic)
struct s_14036c520_0 *sub_14036c500(struct s_14036c520_0 *a1, struct s_14036c520_1 *a2)
{
    sub_14036c520(a1, a2, &g_1423e7980);
    return a1;
}
