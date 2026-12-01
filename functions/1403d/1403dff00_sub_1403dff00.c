/* sub_1403dff00 @ 0x1403dff00
 * 26 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dff09 sub_1403e7080
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403dff00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e7080_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403e7080_0; /* likely: accessed elsewhere (types.h) */

// 0x1403dff00 sub_1403dff00 (26 bytes)
// likely: the result (heuristic)
void *sub_1403dff00(struct s_1403e7080_0 *a1, void *a2)
{
    *(uint64_u *)a2 = sub_1403e7080(a1);
    return a2;
}
