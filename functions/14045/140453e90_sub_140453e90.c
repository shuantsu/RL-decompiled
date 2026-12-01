/* sub_140453e90 @ 0x140453e90
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1409bcb50, this-adjust +0x158
 * tail calls:
 *   sub_1409bcb50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b92fb8 slot 11, class_141b930a8 slot 11, class_141be2be8 slot 11
 * vtable slots:
 *   slot 11 of 0x141b92fb8 vtable_141b92fb8 [code]
 *   slot 11 of 0x141b930a8 vtable_141b930a8 [code]
 *   slot 11 of 0x141be2be8 vtable_141be2be8 [code]
 * interface:
 *   signature: void sub_140453e90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bcb50_1; /* likely: accessed elsewhere (types.h) */

// 0x140453e90 sub_140453e90 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140453e90(void *a1, struct s_1409bcb50_1 *a2)
{
    sub_1409bcb50(a1 + 344, a2); return;
}
