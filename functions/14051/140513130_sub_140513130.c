/* sub_140513130 @ 0x140513130
 * 47 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140513140 sub_140560fb0
 *   0x14051314c sub_140560fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140513130(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140560fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140513130 sub_140513130 (47 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_140560fb0_0 *sub_140513130(struct s_140560fb0_0 *a1, void *a2)
{
    sub_140560fb0(a1, a2) /* likely */;
    sub_140560fb0(a1, a2 + 6) /* likely */;
    return a1;
}
