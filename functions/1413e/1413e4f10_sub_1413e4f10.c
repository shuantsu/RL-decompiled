/* sub_1413e4f10 @ 0x1413e4f10
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1413e4f20, this-adjust +0x18
 * tail calls:
 *   sub_1413e4f20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420119b0 slot 8, class_142014b98 slot 8
 * vtable slots:
 *   slot 8 of 0x1420119b0 vtable_1420119b0 [code]
 *   slot 8 of 0x142014b98 vtable_142014b98 [code]
 * interface:
 *   signature: void sub_1413e4f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e4f20_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e4f20_2; /* likely: accessed elsewhere (types.h) */

// 0x1413e4f10 sub_1413e4f10 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1413e4f10(void *a1, struct s_1413e4f20_1 *a2, struct s_1413e4f20_2 *a3, void *a4)
{
    sub_1413e4f20(a1 + 24, a2, a3, a4); return;
}
