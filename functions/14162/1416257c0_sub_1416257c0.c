/* sub_1416257c0 @ 0x1416257c0
 * 23 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416257c9 sub_1416257e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416257c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141550d00_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416257c0 sub_1416257c0 (23 bytes)
// likely: the result (heuristic)
void *sub_1416257c0(struct s_1416257e0_0 *a1, void *a2, void *a3)
{
    sub_1416257e0(a1, a2, a3);
    return a2;
}
