/* sub_1418154a0 @ 0x1418154a0
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_1418cb360, this-adjust +0x248
 * tail calls:
 *   sub_1418cb360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418154a0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cb360_1; /* likely: accessed elsewhere (types.h) */

// 0x1418154a0 sub_1418154a0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1418154a0(uint64_t a1, struct s_1418cb360_1 *a2, uint32_t a3)
{
    sub_1418cb360(__noarg, a2, a3); return;
}
