/* sub_1417a36b0 @ 0x1417a36b0
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417a9b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1417a36b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f3e40_1; /* likely: accessed elsewhere (types.h) */

struct s_1417f3e40_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a36b0 sub_1417a36b0 (17 bytes)
// likely: the result (heuristic)
float sub_1417a36b0(uint64_t a1, struct s_1417f3e40_0 *a2, struct s_1417f3e40_1 *a3, void *a4)
{
    return sub_1417f3e40(a2, a3, a4);
}
