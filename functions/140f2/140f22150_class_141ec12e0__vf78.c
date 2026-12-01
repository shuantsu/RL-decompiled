/* class_141ec12e0::vf78 @ 0x140f22150
 * name: class_141ec12e0::vf78 (vtable); C name class_141ec12e0__vf78
 * 8 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ec12e0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141ec12e0 vtable_141ec12e0 [code]
 * interface:
 *   signature: void class_141ec12e0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec12e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x140f22150 class_141ec12e0__vf78 (8 bytes)
// likely: that there is no result (heuristic)
void class_141ec12e0__vf78(struct class_141ec12e0 *this, void *a2)
{
    *(uint64_u *)a2 = this->f0x60_64;
    return;
}
