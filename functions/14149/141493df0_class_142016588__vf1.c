/* class_142016588::vf1 @ 0x141493df0
 * name: class_142016588::vf1 (vtable); C name class_142016588__vf1
 * 22 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016588 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142016588 vtable_142016588 [code]
 * interface:
 *   signature: void class_142016588__vf1(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x14b_8 */

// 0x141493df0 class_142016588__vf1 (22 bytes)
void class_142016588__vf1(struct class_142016588 *this, uint16_t a2)
{
    if ((a2 >> 8) & 1) {
        this->f0x14b_8 = this->f0x14b_8 | 2;
        return;
    }
    this->f0x14b_8 = this->f0x14b_8 | 1;
    return;
}
