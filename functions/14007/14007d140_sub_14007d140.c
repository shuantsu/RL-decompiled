/* sub_14007d140 @ 0x14007d140
 * 13 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14007d140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14007d14d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14007d14d_0; /* likely: accessed elsewhere (types.h) */

struct s_14007d14d_1; /* likely: accessed elsewhere (types.h) */

// 0x14007d140 sub_14007d140 (13 bytes)
// likely: that there is no result (heuristic)
void sub_14007d140(struct s_14007d14d_0 *a1, struct s_14007d14d_1 *a2, uint64_t a3, uint64_t a4)
{
    sub_14007d14d(a1, a2, a3, a4); return;
}
