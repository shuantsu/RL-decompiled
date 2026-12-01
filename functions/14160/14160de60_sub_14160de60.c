/* sub_14160de60 @ 0x14160de60
 * 14 bytes, 1 blocks, 5 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142051230 slot 1, class_142052750 slot 1, class_142052988 slot 1, class_142053610 slot 1, class_142053880 slot 1, class_1420543e0 slot 1
 * vtable slots:
 *   slot 1 of 0x142051230 vtable_142051230 [code]
 *   slot 1 of 0x142052750 vtable_142052750 [code]
 *   slot 1 of 0x142052988 vtable_142052988 [code]
 *   slot 1 of 0x142053610 vtable_142053610 [code]
 *   slot 1 of 0x142053c90 vtable_142053c90 [code]
 *   slot 1 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: i64@rax sub_14160de60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h */

// 0x14160de60 sub_14160de60 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_14160de60(struct class_142051fa8 *this)
{
    return this == NULL ? 0 : (uint64_t)this + 56;
}
