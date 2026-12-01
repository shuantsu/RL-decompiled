/* sub_1417a3b70 @ 0x1417a3b70
 * 25 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417ac530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a3b70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176bbe0_2; /* likely: accessed elsewhere (types.h) */

struct s_14176bbe0_1; /* likely: accessed elsewhere (types.h) */

struct s_14176bbe0_0; /* likely: accessed elsewhere (types.h) */

struct s_14176bbe0_3; /* likely: accessed elsewhere (types.h) */

// 0x1417a3b70 sub_1417a3b70 (25 bytes)
// likely: that there is no result (heuristic)
void sub_1417a3b70(uint64_t a1, struct s_14176bbe0_0 *a2, struct s_14176bbe0_1 *a3, struct s_14176bbe0_2 *a4, uint64_t a5)
{
    sub_14176bbe0(a2, a3, a4, a5); return;
}
