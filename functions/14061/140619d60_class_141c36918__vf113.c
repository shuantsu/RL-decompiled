/* class_141c36918::vf113 @ 0x140619d60
 * name: class_141c36918::vf113 (vtable); C name class_141c36918__vf113
 * 25 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141c36918 (slot 113, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 113 of 0x141c36918 vtable_141c36918 [code]
 * interface:
 *   signature: void class_141c36918__vf113(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), f32 a3@xmm3)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm3}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36918; /* likely: a class, its layout is in types.h; fields used here: f0x14c_32 */

// 0x140619d60 class_141c36918__vf113 (25 bytes)
void class_141c36918__vf113(struct class_141c36918 *this, uint64_t a2, uint64_t a3, float a4)
{
    this->f0x14c_f32 = (a4 - 0.5f) * 6.2831855f;
    return;
}
