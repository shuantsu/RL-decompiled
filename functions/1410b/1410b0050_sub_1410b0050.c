/* sub_1410b0050 @ 0x1410b0050
 * 5 bytes, 1 blocks, 1 instructions; found by CodeRef (Medium confidence); state ok
 * thunk: jumps to sub_1410ae0b0
 * tail calls:
 *   sub_1410ae0b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410b0050(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused))  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ae0b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410ae0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410ae0b0_3; /* likely: accessed elsewhere (types.h) */

// 0x1410b0050 sub_1410b0050 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1410b0050(struct s_1410ae0b0_0 *a1, uint32_t a2, uint128_t a3, struct s_1410ae0b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    sub_1410ae0b0(a1, a2, a3, a4, a5, __noarg, a7); return;
}
