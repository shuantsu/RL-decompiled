/* sub_1406a4ba0 @ 0x1406a4ba0
 * 15 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406a4ba4 sub_140b5e370
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1406a4ba0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5e370_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b5e370_0; /* likely: accessed elsewhere (types.h) */

// 0x1406a4ba0 sub_1406a4ba0 (15 bytes)
// likely: that there is no result (heuristic)
void sub_1406a4ba0(struct s_140b5e370_0 *a1)
{
    sub_140b5e370(a1);
    return;
}
