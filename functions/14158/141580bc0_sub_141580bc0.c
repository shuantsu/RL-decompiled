/* sub_141580bc0 @ 0x141580bc0
 * 5 bytes, 1 blocks, 1 instructions; found by CodeRef (Medium confidence); state ok
 * thunk: jumps to sub_141581b80
 * tail calls:
 *   sub_141581b80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141580bc0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141581b80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141581b80_0; /* likely: accessed elsewhere (types.h) */

// 0x141580bc0 sub_141580bc0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_141580bc0(struct s_141581b80_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    sub_141581b80(a1, __noarg, a3, a4); return;
}
