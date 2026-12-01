/* sub_1416d1d60 @ 0x1416d1d60
 * 12 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1416ca030
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14205d8d0 g_14205d8d0 arg
 * interface:
 *   signature: void sub_1416d1d60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ca030_3; /* likely: accessed elsewhere (types.h) */

// 0x1416d1d60 sub_1416d1d60 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1416d1d60(uint64_t a1, void *a2, void *a3, struct s_1416ca030_3 *a4)
{
    sub_1416ca030(&g_14205d8d0, a2, a3, a4); return;
}
