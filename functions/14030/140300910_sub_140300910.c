/* sub_140300910 @ 0x140300910
 * 46 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140300920 sub_14030ad50
 *   0x14030092b sub_140303d60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140300910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140303d60_0; /* likely: accessed elsewhere (types.h) */

// 0x140300910 sub_140300910 (46 bytes)
// likely: the result (heuristic)
struct s_140303d60_0 *sub_140300910(struct s_140303d60_0 *a1, struct s_140303d60_1 *a2)
{
    sub_14030ad50(a1);
    sub_140303d60(a1, a2);
    return a1;
}
