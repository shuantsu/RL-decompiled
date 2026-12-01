/* class_141b900a8::vf139 @ 0x14045c110
 * name: class_141b900a8::vf139 (vtable); C name class_141b900a8__vf139
 * 17 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405d54c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b900a8 (slot 139, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 139 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 139 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: void class_141b900a8__vf139(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x260_64 */

// 0x14045c110 class_141b900a8__vf139 (17 bytes)
void class_141b900a8__vf139(struct class_141b900a8 *this, uint32_t a2, uint64_t a3)
{
    if (a2 != 0) {
        return;
    }
    this->f0x260_64 = a3;
    sub_1405d54c0(this); return;
}
