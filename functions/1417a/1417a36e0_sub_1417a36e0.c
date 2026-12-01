/* sub_1417a36e0 @ 0x1417a36e0
 * 16 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417a9b60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a36e0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141769050_0; /* likely: accessed elsewhere (types.h) */

// 0x1417a36e0 sub_1417a36e0 (16 bytes)
// likely: that there is no result (heuristic)
void sub_1417a36e0(uint64_t a1, struct s_141769050_0 *a2, uint32_t a3, void *a4)
{
    sub_141769050(a2, a3, a4); return;
}
