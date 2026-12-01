/* sub_141649118 @ 0x141649118
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1416490d0, this-adjust -0x38
 * tail calls:
 *   sub_1416490d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141649118(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416490d0_1; /* likely: accessed elsewhere (types.h) */

// 0x141649118 sub_141649118 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141649118(void *a1, struct s_1416490d0_1 *a2)
{
    sub_1416490d0(a1 - 56, a2); return;
}
