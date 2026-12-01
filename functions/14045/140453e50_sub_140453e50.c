/* sub_140453e50 @ 0x140453e50
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_1409bcb50, this-adjust +0x118
 * tail calls:
 *   sub_1409bcb50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b941d0 slot 11, class_141ba4a30 slot 11, class_141bb0160 slot 11, class_141d26fa0 slot 11, class_141d270b8 slot 11, class_141d2d8c0 slot 11, class_141d2ec08 slot 11, class_141d2eef8 slot 11
 * vtable slots:
 *   slot 11 of 0x141b941d0 vtable_141b941d0 [code]
 *   slot 11 of 0x141ba4a30 vtable_141ba4a30 [code]
 *   slot 11 of 0x141bb0160 vtable_141bb0160 [code]
 *   slot 11 of 0x141d26fa0 vtable_141d26fa0 [code]
 *   slot 11 of 0x141d270b8 vtable_141d270b8 [code]
 *   slot 11 of 0x141d2d8c0 vtable_141d2d8c0 [code]
 *   slot 11 of 0x141d2ec08 vtable_141d2ec08 [code]
 *   slot 11 of 0x141d2eef8 vtable_141d2eef8 [code]
 * interface:
 *   signature: i32@rax sub_140453e50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bcb50_1; /* likely: accessed elsewhere (types.h) */

// 0x140453e50 sub_140453e50 (12 bytes)
// likely: the result (heuristic)
int32_t sub_140453e50(void *a1, struct s_1409bcb50_1 *a2)
{
    return sub_1409bcb50(a1 + 280, a2);
}
