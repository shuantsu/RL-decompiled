/* sub_14000c0c0 @ 0x14000c0c0
 * 13 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14000c0c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000c0cd_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14000c0cd_0; /* likely: accessed elsewhere (types.h) */

struct s_14000c0cd_2; /* likely: accessed elsewhere (types.h) */

struct s_14000c0cd_3; /* likely: accessed elsewhere (types.h) */

// 0x14000c0c0 sub_14000c0c0 (13 bytes)
// likely: that there is no result (heuristic)
void sub_14000c0c0(struct s_14000c0cd_0 *a1, uint64_t a2, struct s_14000c0cd_2 *a3, struct s_14000c0cd_3 *a4)
{
    sub_14000c0cd(a1, a2, a3, a4); return;
}
