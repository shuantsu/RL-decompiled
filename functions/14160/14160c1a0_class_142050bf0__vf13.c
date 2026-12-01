/* class_142050bf0::vf13 @ 0x14160c1a0
 * name: class_142050bf0::vf13 (vtable); C name class_142050bf0__vf13
 * 9 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14160bdc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142050bf0 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x142050bf0 vtable_142050bf0 [code]
 * interface:
 *   signature: void class_142050bf0__vf13(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142050bf0; /* likely: a class, its layout is in types.h */

// 0x14160c1a0 class_142050bf0__vf13 (9 bytes)
void class_142050bf0__vf13(struct class_142050bf0 *this, uint8_t a2)
{
    if (a2 == 0) {
        sub_14160bdc0(this); return;
    }
    return;
}
