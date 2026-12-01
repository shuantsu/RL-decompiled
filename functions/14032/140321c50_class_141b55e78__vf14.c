/* class_141b55e78::vf14 @ 0x140321c50
 * name: class_141b55e78::vf14 (vtable); C name class_141b55e78__vf14
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b55e78 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 14 of 0x141b55e78 vtable_141b55e78 [code]
 *   slot 14 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: void class_141b55e78__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14038a6f0 at 0x14038a8a3, through class_141b56160::vf14 (vf14_DumpTempAllocsToFile)
 * virtual caller (likely): sub_14038a6f0 at 0x14038aa95, through class_141b56160::vf14 (vf14_DumpTempAllocsToFile)
 */
struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64 */

// 0x140321c50 class_141b55e78__vf14 (8 bytes)
void class_141b55e78__vf14(struct class_141b55e78 *this, void *a2)
{
    this->f0xb0_64 = (uint64_t)a2;
    return;
}
