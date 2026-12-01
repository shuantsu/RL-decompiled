/* sub_1417ac520 @ 0x1417ac520
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_14176b9c0
 * tail calls:
 *   sub_14176b9c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417ac520(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused))  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b9c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176b9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14176b9c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14176b9c0_3; /* likely: accessed elsewhere (types.h) */

// 0x1417ac520 sub_1417ac520 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1417ac520(struct s_14176b9c0_0 *a1, struct s_14176b9c0_1 *a2, uint128_t a3, struct s_14176b9c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    sub_14176b9c0(a1, a2, a3, a4, a5, a6, a7); return;
}
