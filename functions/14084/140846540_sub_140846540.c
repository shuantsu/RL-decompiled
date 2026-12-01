/* sub_140846540 @ 0x140846540
 * 24 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140846549 sub_14083dfb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140846540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14083dfb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14083dfb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140846540 sub_140846540 (24 bytes)
// likely: the result (heuristic)
void *sub_140846540(struct s_14083dfb0_0 *a1)
{
    sub_14083dfb0(a1);
    return (void *)a1 + 16;
}
