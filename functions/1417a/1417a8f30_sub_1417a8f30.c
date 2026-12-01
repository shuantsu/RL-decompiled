/* sub_1417a8f30 @ 0x1417a8f30
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141798a40, this-adjust -0x118
 * tail calls:
 *   sub_141798a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a8f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141798a40_1; /* likely: accessed elsewhere (types.h) */

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a8f30 sub_1417a8f30 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1417a8f30(void *a1, struct s_141798a40_1 *a2, struct s_141788740_0 *a3, void *a4)
{
    sub_141798a40(a1 - 280, a2, a3, a4); return;
}
