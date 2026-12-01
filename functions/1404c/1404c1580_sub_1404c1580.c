/* sub_1404c1580 @ 0x1404c1580
 * 58 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c1598 sub_1404c0ab0
 * tail calls:
 *   sub_1404c15c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404c1580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404c15c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404c15c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404c0ab0_1; /* likely: accessed elsewhere (types.h) */

// 0x1404c1580 sub_1404c1580 (58 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1404c1580(struct s_1404c15c0_0 *a1, struct s_1404c0ab0_1 *a2, struct s_1404c15c0_1 *a3, void *a4)
{
    sub_1404c0ab0(a1, a2);
    sub_1404c15c0(a1, a3, a4) /* likely */; return;
}
