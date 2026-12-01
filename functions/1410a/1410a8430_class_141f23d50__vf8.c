/* class_141f23d50::vf8 @ 0x1410a8430
 * name: class_141f23d50::vf8 (vtable); C name class_141f23d50__vf8
 * 43 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23d50 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141f23d50 vtable_141f23d50 [code]
 *   slot 8 of 0x141f24178 vtable_141f24178 [code]
 *   slot 8 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: void class_141f23d50__vf8(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23d50; /* likely: a class, its layout is in types.h; fields used here: f0xac_32, f0xcc_32 */

// 0x1410a8430 class_141f23d50__vf8 (43 bytes)
// likely: that there is no result (heuristic)
void class_141f23d50__vf8(struct class_141f23d50 *this, uint64_t a2)
{
    uint32_t v1, v2, v3;

    v1 = this->f0xcc_32;
    v2 = a2 - 1;
    v3 = v2 - v2 % v1 + v1;
    this->f0xac_32 = v3 < 2048 ? 2048 : v3;
    return;
}
