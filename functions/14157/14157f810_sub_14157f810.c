/* sub_14157f810 @ 0x14157f810
 * 10 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14157e450
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14157f810(i64 a0@rcx, i64 a1@rdx (unused), f64 a2@xmm2)  [parameters at least these (a tail call may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14157e450_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14157e450_0; /* likely: accessed elsewhere (types.h) */

// 0x14157f810 sub_14157f810 (10 bytes)
// likely: that there is no result (heuristic)
void sub_14157f810(struct s_14157e450_0 *a1, uint64_t a2, uint128_t a3)
{
    sub_14157e450(a1, 0, a3, 0.0); return;
}
