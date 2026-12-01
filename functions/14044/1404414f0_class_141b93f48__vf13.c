/* class_141b93f48::vf13 @ 0x1404414f0
 * name: class_141b93f48::vf13 (vtable); C name class_141b93f48__vf13
 * 55 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3f5c g_1422c3f5c read 4
 *   0x1422c3f60 g_1422c3f60 read 4
 * class: class_141b93f48 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x141b93f48 vtable_141b93f48 [code]
 * interface:
 *   signature: void class_141b93f48__vf13(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93f48; /* likely: a class, its layout is in types.h; fields used here: f0x130_32, f0x368_32, f0x36c_32, f0x370_32 */

// 0x1404414f0 class_141b93f48__vf13 (55 bytes)
// likely: that there is no result (heuristic)
void class_141b93f48__vf13(struct class_141b93f48 *this)
{
    if ((this->f0x130_32 & 0x404) == 4) {
        this->f0x370_32 = 0x40800000;
        this->f0x36c_32 = *(uint32_u *)&g_1422c3f60;
        this->f0x368_32 = *(uint32_u *)&g_1422c3f5c;
    }
    return;
}
