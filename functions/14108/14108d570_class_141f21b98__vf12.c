/* class_141f21b98::vf12 @ 0x14108d570
 * name: class_141f21b98::vf12 (vtable); C name class_141f21b98__vf12
 * 9 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f21b98 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x141f21b98 vtable_141f21b98 [code]
 * interface:
 *   signature: void class_141f21b98__vf12(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21b98::vf1 at 0x14108d38e, through class_141f21b98::vf12
 * virtual caller (likely): class_141f21b98::vf2 at 0x14108d44f, through class_141f21b98::vf12
 */
struct class_141f21b98; /* likely: a class, its layout is in types.h; fields used here: f0x62_8 */

// 0x14108d570 class_141f21b98__vf12 (9 bytes)
void class_141f21b98__vf12(struct class_141f21b98 *this)
{
    this->f0x62_8 = this->f0x62_8 & 0xf4;
    this->f0x62_8 = this->f0x62_8 | 4;
    return;
}
