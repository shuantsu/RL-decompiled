/* ExtensionScreenSpaceSurface::vf4 @ 0x141726480
 * name: ExtensionScreenSpaceSurface::vf4 (vtable); C name ExtensionScreenSpaceSurface__vf4
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: ExtensionScreenSpaceSurface (slot 4, introduced) [likely]
 * vtable slots:
 *   slot 4 of 0x14206e1a8 ExtensionScreenSpaceSurface [msvc]
 * interface:
 *   signature: void ExtensionScreenSpaceSurface__vf4(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm1}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x288_32 */

// 0x141726480 ExtensionScreenSpaceSurface__vf4 (9 bytes)
void ExtensionScreenSpaceSurface__vf4(struct ExtensionScreenSpaceSurface *this, float a2)
{
    this->f0x288_32 = as_u32(a2);
    return;
}
