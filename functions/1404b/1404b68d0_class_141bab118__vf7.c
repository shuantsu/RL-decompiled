/* class_141bab118::vf7 @ 0x1404b68d0
 * name: class_141bab118::vf7 (vtable); C name class_141bab118__vf7
 * 15 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bab118 (slot 7, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 7 of 0x141bab118 vtable_141bab118 [code]
 *   slot 7 of 0x141d55c68 vtable_141d55c68 [code]
 *   slot 7 of 0x141d5ff78 vtable_141d5ff78 [code]
 * interface:
 *   signature: i8@rax class_141bab118__vf7(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab118; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

// 0x1404b68d0 class_141bab118__vf7 (15 bytes)
// likely: the result (heuristic)
int8_t class_141bab118__vf7(struct class_141bab118 *this)
{
    return ((uint8_t)this->f0x38_32 & 3) == 1;
}
