/* class_141f22528::vf49 @ 0x141096ea0
 * name: class_141f22528::vf49 (vtable); C name class_141f22528__vf49
 * 22 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14108c2d0
 *   sub_140fbd8e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f22528 (slot 49, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 49 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 49 of 0x141f22528 vtable_141f22528 [code]
 *   slot 49 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 49 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 49 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f22528__vf49(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22528::vf73 at 0x141091e63, through class_141f22528::vf49 (vf49_DumpTempAllocsToFile)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h */

// 0x141096ea0 class_141f22528__vf49 (22 bytes)
void class_141f22528__vf49(struct class_141f22528 *this, uint8_t a2, uint32_t a3)
{
    if (a3 != 33) {
        sub_140fbd8e0(this, a2, 0) /* likely */; return;
    }
    sub_14108c2d0(a2); return;
}
