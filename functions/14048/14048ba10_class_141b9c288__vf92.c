/* class_141b9c288::vf92 @ 0x14048ba10
 * name: class_141b9c288::vf92 (vtable); C name class_141b9c288__vf92
 * 32 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405d5570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b9c288 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x141b9c288 vtable_141b9c288 [code]
 * interface:
 *   signature: void class_141b9c288__vf92(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0x98_8, f0xa0_8 */

// 0x14048ba10 class_141b9c288__vf92 (32 bytes)
void class_141b9c288__vf92(struct class_141b9c288 *this)
{
    if ((this->f0xa0_8 & 1) == 0 || (this->f0x98_8 & 1) == 0 || *(uint32_u *)&g_1423c1728 != 0) {
        return;
    }
    sub_1405d5570(this); return;
}
