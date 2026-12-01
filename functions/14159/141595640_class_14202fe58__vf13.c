/* class_14202fe58::vf13 @ 0x141595640
 * name: class_14202fe58::vf13 (vtable); C name class_14202fe58__vf13
 * 15 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141593950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14202fe58 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x14202fe58 vtable_14202fe58 [code]
 * interface:
 *   signature: void class_14202fe58__vf13(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202fe58; /* likely: a class, its layout is in types.h */

// 0x141595640 class_14202fe58__vf13 (15 bytes)
void class_14202fe58__vf13(struct class_14202fe58 *this, uint8_t a2)
{
    if (a2 != 0) {
        return;
    }
    sub_141593950(this, 0, 0); return;
}
