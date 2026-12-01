/* sub_1410bccc0 @ 0x1410bccc0
 * 5 bytes, 1 blocks, 1 instructions; found by CodeRef (Medium confidence); state ok
 * thunk: jumps to sub_1410bc9b0
 * tail calls:
 *   sub_1410bc9b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410bccc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410bc9b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410bc9b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410bc9b0_1; /* likely: accessed elsewhere (types.h) */

// 0x1410bccc0 sub_1410bccc0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1410bccc0(struct s_1410bc9b0_0 *a1, struct s_1410bc9b0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    sub_1410bc9b0(a1, a2, a3, a4, a5); return;
}
