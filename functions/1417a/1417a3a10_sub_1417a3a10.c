/* sub_1417a3a10 @ 0x1417a3a10
 * 66 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a3a48 sub_1417ac520
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1417a3a10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176b9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14176b9c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14176b9c0_3; /* likely: accessed elsewhere (types.h) */

// 0x1417a3a10 sub_1417a3a10 (66 bytes)
// likely: that there is no result (heuristic)
void sub_1417a3a10(uint64_t a1, struct s_14176b9c0_0 *a2, struct s_14176b9c0_1 *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    sub_14176b9c0(a2, a3, a4, a5, a6, a7, a8);
    return;
}
