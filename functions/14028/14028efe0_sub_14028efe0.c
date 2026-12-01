/* sub_14028efe0 @ 0x14028efe0
 * 42 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028eff3 sub_14028aaa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14028efe0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028aaa0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14028aaa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14028aaa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14028efe0 sub_14028efe0 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14028efe0(struct s_14028aaa0_0 *a1, uint64_t a2, struct s_14028aaa0_1 *a3, void *a4)
{
    sub_14028aaa0(a1, a3);
    *(uint128_u *)a4 = *(uint128_u *)((void *)a1 + 80);
    return;
}
