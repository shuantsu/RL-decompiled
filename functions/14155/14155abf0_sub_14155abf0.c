/* sub_14155abf0 @ 0x14155abf0
 * 31 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155ac05 sub_14157e760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_14155abf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14157e760_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14157e760_0; /* likely: accessed elsewhere (types.h) */

struct s_14157e760_1; /* likely: accessed elsewhere (types.h) */

struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14155abf0 sub_14155abf0 (31 bytes)
// likely: that there is no result (heuristic)
void sub_14155abf0(struct s_14157e760_0 *a1, struct s_14157e760_1 *a2, uint64_t a3, struct s_1416257e0_0 *a4)
{
    sub_14157e760(a1, a2, a3, a4, 0, 0);
    return;
}
