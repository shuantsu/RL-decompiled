/* class_141b65cb0::vf27_off496 @ 0x14038e0f0
 * name: class_141b65cb0::vf27_off496 (vtable); C name class_141b65cb0__vf27_off496
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b65cb0 (slot 27 of its table at +0x1f0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 27 of 0x141b65f30 vtable_141b65f30 [code]
 * interface:
 *   signature: void class_141b65cb0__vf27_off496(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h */

// 0x14038e0f0 class_141b65cb0__vf27_off496 (15 bytes)
void class_141b65cb0__vf27_off496(struct class_141a681c8 *this, uint64_t a2, uint64_t a3)
{
    *(uint64_u *)((void *)this + 1560) = a2;
    *(uint64_u *)((void *)this + 1568) = a3;
    return;
}
