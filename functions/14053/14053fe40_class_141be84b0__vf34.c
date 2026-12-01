/* class_141be84b0::vf34 @ 0x14053fe40
 * name: class_141be84b0::vf34 (vtable); C name class_141be84b0__vf34
 * 15 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405425d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be84b0 (slot 34, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 34 of 0x141be84b0 vtable_141be84b0 [code]
 * interface:
 *   signature: void class_141be84b0__vf34(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h; fields used here: f0x3a0_64 */

// 0x14053fe40 class_141be84b0__vf34 (15 bytes)
void class_141be84b0__vf34(struct class_141be84b0 *this)
{
    if (this->f0x3a0_64 != 0) {
        sub_1405425d0(this); return;
    }
    return;
}
