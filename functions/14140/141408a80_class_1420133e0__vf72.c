/* class_1420133e0::vf72 @ 0x141408a80
 * name: class_1420133e0::vf72 (vtable); C name class_1420133e0__vf72
 * 20 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420133e0 (slot 72, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 72 of 0x1420133e0 vtable_1420133e0 [code]
 * interface:
 *   signature: void class_1420133e0__vf72(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420133e0; /* likely: a class, its layout is in types.h; fields used here: f0x178_8 */

// 0x141408a80 class_1420133e0__vf72 (20 bytes)
void class_1420133e0__vf72(struct class_1420133e0 *this, uint8_t a2)
{
    if (a2 == 0) {
        this->f0x178_8 = this->f0x178_8 & 0xfd;
        return;
    }
    this->f0x178_8 = this->f0x178_8 | 2;
    return;
}
