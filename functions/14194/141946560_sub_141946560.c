/* sub_141946560 @ 0x141946560
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141946570 sub_1419462b0
 * tail calls:
 *   sub_141946cd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141946560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141945f90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1419462b0_2; /* likely: accessed elsewhere (types.h) */

struct s_1419462b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1419462b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141946560 sub_141946560 (42 bytes)
// likely: that there is no result (heuristic)
void sub_141946560(struct s_1419462b0_0 *a1, struct s_1419462b0_1 *a2, struct s_1419462b0_2 *a3, int32_t a4)
{
    sub_1419462b0(a1, a2, a3, (uint32_t)a4);
    sub_141946cd0(a1, a3); return;
}
