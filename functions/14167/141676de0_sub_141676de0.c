/* sub_141676de0 @ 0x141676de0
 * 9 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * thunk to sub_1416801b0, this-adjust +0x40
 * tail calls:
 *   sub_1416801b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141676de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141658e80_1; /* likely: accessed elsewhere (types.h) */

// 0x141676de0 sub_141676de0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141676de0(void *a1, void *a2, struct s_141658e80_1 *a3, int32_t a4)
{
    sub_1416801b0(a1 + 64, a2, a3, (uint32_t)a4); return;
}
