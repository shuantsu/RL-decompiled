/* sub_1417a38b0 @ 0x1417a38b0
 * 20 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417ab7f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1417a38b0(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3, i8 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, xmm2, xmm3}; writes {xmm0}; preserves {rax, rdx, r8, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ab7f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a38b0 sub_1417a38b0 (20 bytes)
// likely: the result (heuristic)
float sub_1417a38b0(uint64_t a1, struct s_1417ab7f0_0 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    return sub_1417ab7f0(a2, a3, a4, a5);
}
