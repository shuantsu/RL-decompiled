/* sub_1403a6150 @ 0x1403a6150
 * 37 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a6167 sub_1403adf90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1403a6150(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ed6c0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a6150 sub_1403a6150 (37 bytes)
// likely: the result (heuristic)
struct s_1403adf90_0 *sub_1403a6150(struct s_1403adf90_0 *a1, void *a2, uint32_t a3)
{
    sub_1403adf90(a1, a2, 0, a3, 1);
    return a1;
}
