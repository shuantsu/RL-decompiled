/* class_14200cf98::vf65 @ 0x14138f8d0
 * name: class_14200cf98::vf65 (vtable); C name class_14200cf98__vf65
 * 26 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 65, introduced)
 * vtable slots:
 *   slot 65 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf65(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x4340_32 */

// 0x14138f8d0 class_14200cf98__vf65 (26 bytes)
void class_14200cf98__vf65(struct class_14200cf98 *this, uint8_t a2)
{
    if (a2 == 0) {
        this->f0x4340_32 = this->f0x4340_32 & 0xffffbfff;
        return;
    }
    this->f0x4340_32 = this->f0x4340_32 | 0x4000;
    return;
}
