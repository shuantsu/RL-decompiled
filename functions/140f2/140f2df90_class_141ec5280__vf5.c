/* class_141ec5280::vf5 @ 0x140f2df90
 * name: class_141ec5280::vf5 (vtable); C name class_141ec5280__vf5
 * 14 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140f33bd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141ec5280 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141ec5280 vtable_141ec5280 [code]
 * interface:
 *   signature: void class_141ec5280__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec5280; /* likely: a class, its layout is in types.h */

// 0x140f2df90 class_141ec5280__vf5 (14 bytes)
void class_141ec5280__vf5(struct class_141ec5280 *this)
{
    if (*(uint32_u *)&g_1423b8e04 == 0) {
        sub_140f33bd0(this); return;
    }
    return;
}
