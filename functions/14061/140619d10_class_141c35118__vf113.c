/* class_141c35118::vf113 @ 0x140619d10
 * name: class_141c35118::vf113 (vtable); C name class_141c35118__vf113
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c35118 (slot 113, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 113 of 0x141c35118 vtable_141c35118 [code]
 *   slot 113 of 0x141c35520 vtable_141c35520 [code]
 *   slot 113 of 0x141c35928 vtable_141c35928 [code]
 *   slot 113 of 0x141c35d38 vtable_141c35d38 [code]
 *   slot 113 of 0x141c36510 vtable_141c36510 [code]
 *   slot 113 of 0x141e9ba48 vtable_141e9ba48 [code]
 * interface:
 *   signature: void class_141c35118__vf113(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), f32 a3@xmm3)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm3}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c35118; /* likely: a class, its layout is in types.h; fields used here: f0x148_32, f0x14c_32 */

// 0x140619d10 class_141c35118__vf113 (17 bytes)
void class_141c35118__vf113(struct class_141c35118 *this, uint64_t a2, uint64_t a3, float a4)
{
    this->f0x14c_32 = as_u32(a4);
    this->f0x148_32 = as_u32(a4);
    return;
}
