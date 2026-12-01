/* class_142010d80::vf103 @ 0x1413d2780
 * name: class_142010d80::vf103 (vtable); C name class_142010d80__vf103
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010d80 (slot 103, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 103 of 0x142010d80 vtable_142010d80 [code]
 *   slot 103 of 0x142011168 vtable_142011168 [code]
 *   slot 103 of 0x142011a40 vtable_142011a40 [code]
 *   slot 103 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 103 of 0x142052d08 vtable_142052d08 [code]
 *   slot 103 of 0x142053880 vtable_142053880 [code]
 *   slot 103 of 0x142053f30 vtable_142053f30 [code]
 *   slot 103 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142010d80__vf103(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_64 */

// 0x1413d2780 class_142010d80__vf103 (15 bytes)
void class_142010d80__vf103(struct class_142010d80 *this, uint64_t a2, uint64_t a3)
{
    this->f0xc8_64 = a2;
    this->f0xd0_64 = a3;
    return;
}
