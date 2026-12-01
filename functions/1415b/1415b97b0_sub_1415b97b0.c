/* sub_1415b97b0 @ 0x1415b97b0
 * 5 bytes, 1 blocks, 1 instructions; found by CodeRef (Medium confidence); state ok
 * thunk: jumps to sub_1415b7350
 * tail calls:
 *   sub_1415b7350
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415b97b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b7350_0; /* likely: accessed elsewhere (types.h) */

// 0x1415b97b0 sub_1415b97b0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1415b97b0(struct s_1415b7350_0 *a1, void *a2)
{
    sub_1415b7350(a1, a2); return;
}
