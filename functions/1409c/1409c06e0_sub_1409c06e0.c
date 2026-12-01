/* sub_1409c06e0 @ 0x1409c06e0
 * 64 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c06fb sub_140575060
 * tail calls:
 *   sub_1409a8be0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c06e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a8be0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1409a8be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a8be0_3; /* likely: accessed elsewhere (types.h) */

struct s_140575060_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a8be0_2; /* likely: accessed elsewhere (types.h) */

// 0x1409c06e0 sub_1409c06e0 (64 bytes)
// likely: that there is no result (heuristic)
void sub_1409c06e0(struct s_1409a8be0_0 *a1, struct s_140575060_0 *a2, struct s_1409a8be0_2 *a3, struct s_1409a8be0_3 *a4, uint64_t a5, uint64_t a6)
{
    sub_1409a8be0(a1, sub_140575060(a2), a3, a4, a5, a6); return;
}
