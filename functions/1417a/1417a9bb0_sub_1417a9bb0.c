/* sub_1417a9bb0 @ 0x1417a9bb0
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_14176c9f0
 * tail calls:
 *   sub_14176c9f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a9bb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176c9f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176c9f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14176c9f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1417a9bb0 sub_1417a9bb0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1417a9bb0(struct s_14176c9f0_0 *a1, struct s_14176c9f0_1 *a2, uint32_t a3, void *a4)
{
    sub_14176c9f0(a1, a2, a3, a4); return;
}
