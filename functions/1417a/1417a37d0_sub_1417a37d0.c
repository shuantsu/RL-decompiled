/* sub_1417a37d0 @ 0x1417a37d0
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417ab590
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1417a37d0(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm2}; writes {xmm0}; preserves {rax, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ab590_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a37d0 sub_1417a37d0 (11 bytes)
// likely: the result (heuristic)
float sub_1417a37d0(uint64_t a1, struct s_1417ab590_0 *a2, uint128_t a3)
{
    return sub_1417ab590(a2, a3);
}
