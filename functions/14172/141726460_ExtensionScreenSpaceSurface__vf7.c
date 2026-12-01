/* ExtensionScreenSpaceSurface::vf7 @ 0x141726460
 * name: ExtensionScreenSpaceSurface::vf7 (vtable); C name ExtensionScreenSpaceSurface__vf7
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: ExtensionScreenSpaceSurface (slot 7, introduced) [likely]
 * vtable slots:
 *   slot 7 of 0x14206e1a8 ExtensionScreenSpaceSurface [msvc]
 * interface:
 *   signature: i32@rax ExtensionScreenSpaceSurface__vf7(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x294_32 */

// 0x141726460 ExtensionScreenSpaceSurface__vf7 (17 bytes)
// likely: the result (heuristic)
int32_t ExtensionScreenSpaceSurface__vf7(struct ExtensionScreenSpaceSurface *this, uint32_t a2)
{
    this->f0x294_32 = a2 > 10 ? 10 : a2;
    return 10;
}
