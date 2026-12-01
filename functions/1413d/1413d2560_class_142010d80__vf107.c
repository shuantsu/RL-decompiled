/* class_142010d80::vf107 @ 0x1413d2560
 * name: class_142010d80::vf107 (vtable); C name class_142010d80__vf107
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010d80 (slot 107, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 107 of 0x142010d80 vtable_142010d80 [code]
 *   slot 107 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 107 of 0x142053f30 vtable_142053f30 [code]
 *   slot 107 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142010d80__vf107(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0xbe_16 */

// 0x1413d2560 class_142010d80__vf107 (8 bytes)
void class_142010d80__vf107(struct class_142010d80 *this, uint16_t a2)
{
    this->f0xbe_16 = a2;
    return;
}
