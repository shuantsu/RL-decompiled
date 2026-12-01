/* sub_14078f770 @ 0x14078f770
 * 26 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078f77c sub_14078f560
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14078f770(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14078f560_1; /* likely: accessed elsewhere (types.h) */

struct s_14078f560_0; /* likely: accessed elsewhere (types.h) */

// 0x14078f770 sub_14078f770 (26 bytes)
// likely: the result (heuristic)
struct s_14078f560_1 *sub_14078f770(struct s_14078f560_0 *a1, struct s_14078f560_1 *a2)
{
    sub_14078f560(a1, a2, 0);
    return a2;
}
