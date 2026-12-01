/* class_141cd7c90::vf5 @ 0x1408cb280
 * name: class_141cd7c90::vf5 (vtable); C name class_141cd7c90__vf5
 * 21 bytes, 3 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141cd7c90 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141cd7c90 vtable_141cd7c90 [code]
 * interface:
 *   signature: void class_141cd7c90__vf5(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64 */

// 0x1408cb280 class_141cd7c90__vf5 (21 bytes)
void class_141cd7c90__vf5(struct class_141cd7c90 *this)
{
    if (*(uint32_u *)&g_1423b8e04 != 0) {
        this->f0xf8_64 = 0;
    }
    return;
}
