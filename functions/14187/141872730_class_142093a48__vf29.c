/* class_142093a48::vf29 @ 0x141872730
 * name: class_142093a48::vf29 (vtable); C name class_142093a48__vf29
 * 42 bytes, 6 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093a48 (slot 29, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 29 of 0x142093a48 vtable_142093a48 [code]
 *   slot 29 of 0x142097020 vtable_142097020 [code]
 *   slot 29 of 0x142097438 vtable_142097438 [code]
 *   slot 29 of 0x142097848 vtable_142097848 [code]
 *   slot 29 of 0x142097c68 vtable_142097c68 [code]
 *   slot 29 of 0x142098088 vtable_142098088 [code]
 *   slot 29 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 29 of 0x142098900 vtable_142098900 [code]
 *   slot 29 of 0x142098d38 vtable_142098d38 [code]
 *   slot 29 of 0x142099160 vtable_142099160 [code]
 *   slot 29 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf29(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf98 at 0x1418702d4, through class_142093a48::vf29 (vf29__purecall)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

// 0x141872730 class_142093a48__vf29 (42 bytes)
void class_142093a48__vf29(struct class_142093a48 *this, uint8_t a2)
{
    if ((a2 & 1) == 0) {
        this->f0x38_32 = this->f0x38_32 & 0xfffffeff;
    } else {
        this->f0x38_32 = this->f0x38_32 | 0x100;
    }
    if ((a2 & 2) == 0) {
        this->f0x38_32 = this->f0x38_32 & 0xfffffdff;
        return;
    }
    this->f0x38_32 = this->f0x38_32 | 0x200;
    return;
}
