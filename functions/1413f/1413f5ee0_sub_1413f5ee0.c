/* sub_1413f5ee0 @ 0x1413f5ee0
 * 8 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142012460 slot 30, class_14205a480 slot 30
 * vtable slots:
 *   slot 30 of 0x142012460 vtable_142012460 [code]
 *   slot 30 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: i8@rax sub_1413f5ee0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a480::vf4 at 0x1416b21cd, through class_14205a480::vf30
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1413f5ee0 sub_1413f5ee0 (8 bytes)
// likely: the result (heuristic)
int8_t sub_1413f5ee0(struct class_142012460 *this, uint64_t a2)
{
    return this->f0x20_64 == a2;
}
