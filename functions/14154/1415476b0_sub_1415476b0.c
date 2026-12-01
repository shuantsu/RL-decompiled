/* sub_1415476b0 @ 0x1415476b0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_141547610
 * tail calls:
 *   sub_141547610
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415476b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141547610_1; /* likely: accessed elsewhere (types.h) */

struct s_141547610_2; /* likely: accessed elsewhere (types.h) */

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

// 0x1415476b0 sub_1415476b0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1415476b0(uint64_t a1, struct s_141547610_1 *a2, struct s_141547610_2 *a3, struct s_141622670_0 *a4, uint64_t a5, uint64_t a6)
{
    sub_141547610(__noarg, a2, a3, a4, a5, a6); return;
}
