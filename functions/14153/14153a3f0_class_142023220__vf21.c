/* class_142023220::vf21 @ 0x14153a3f0
 * name: class_142023220::vf21 (vtable); C name class_142023220__vf21
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142023220 (slot 21, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 21 of 0x142023220 vtable_142023220 [code]
 *   slot 21 of 0x1420232d0 vtable_1420232d0 [code]
 *   slot 21 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: void class_142023220__vf21(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023220; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64 */

// 0x14153a3f0 class_142023220__vf21 (8 bytes)
void class_142023220__vf21(struct class_142023220 *this, uint64_t a2)
{
    this->f0xb8_64 = a2;
    return;
}
