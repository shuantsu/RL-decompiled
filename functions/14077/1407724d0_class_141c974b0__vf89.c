/* class_141c974b0::vf89 @ 0x1407724d0
 * name: class_141c974b0::vf89 (vtable); C name class_141c974b0__vf89
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c974b0 (slot 89, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 89 of 0x141c974b0 vtable_141c974b0 [code]
 * interface:
 *   signature: void class_141c974b0__vf89(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm1}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c974b0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32 */

// 0x1407724d0 class_141c974b0__vf89 (9 bytes)
void class_141c974b0__vf89(struct class_141c974b0 *this, float a2)
{
    this->f0xb0_32 = as_u32(a2);
    return;
}
