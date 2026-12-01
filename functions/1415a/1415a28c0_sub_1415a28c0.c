/* sub_1415a28c0 @ 0x1415a28c0
 * 5 bytes, 1 blocks, 1 instructions; found by CodeRef (Medium confidence); state ok
 * thunk: jumps to sub_1415a27d0
 * tail calls:
 *   sub_1415a27d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415a28c0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415a27d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415a27d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a27d0_2; /* likely: accessed elsewhere (types.h) */

// 0x1415a28c0 sub_1415a28c0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1415a28c0(struct s_1415a27d0_0 *a1, uint64_t a2, struct s_1415a27d0_2 *a3, int64_t a4)
{
    sub_1415a27d0(a1, a2, a3, a4); return;
}
