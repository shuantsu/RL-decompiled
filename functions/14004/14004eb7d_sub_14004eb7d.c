/* sub_14004eb7d @ 0x14004eb7d
 * 58 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14004eb98 sub_14004ebc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14004eb7d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14004ebc0_1; /* likely: accessed elsewhere (types.h) */

// 0x14004eb7d sub_14004eb7d (58 bytes)
// likely: the result (heuristic)
uint64_t sub_14004eb7d(uint64_t a1, uint64_t a2, struct s_14004ebc0_1 *a3)
{
    return sub_14004ebc0(__noarg, a3);
}
