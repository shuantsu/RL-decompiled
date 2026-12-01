/* sub_140ddb640 @ 0x140ddb640
 * 31 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddb64d sub_1402d35a0
 * tail calls:
 *   sub_14032bbe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ddb640(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_14032bbe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ddb640 sub_140ddb640 (31 bytes)
// likely: that there is no result (heuristic)
void sub_140ddb640(struct s_14032bbe0_0 *a1)
{
    sub_1402d35a0((void *)a1 + 80);
    sub_14032bbe0(a1); return;
}
