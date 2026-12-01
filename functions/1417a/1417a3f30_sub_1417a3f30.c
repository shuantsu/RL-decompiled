/* sub_1417a3f30 @ 0x1417a3f30
 * 38 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1417b06f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a3f30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417b3c10_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417b06f0_3; /* likely: accessed elsewhere (types.h) */

// 0x1417a3f30 sub_1417a3f30 (38 bytes)
// likely: that there is no result (heuristic)
void sub_1417a3f30(uint64_t a1, struct s_141771df0_0 *a2, struct s_141771df0_2 *a3, struct s_1417b3c10_2 *a4, uint64_t a5, uint64_t a6)
{
    sub_1417b06f0(a2, a3, a4, a5, a6); return;
}
