/* class_1420a10b0::vf6 @ 0x1418f1f90
 * name: class_1420a10b0::vf6 (vtable); C name class_1420a10b0__vf6
 * 12 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1418f2ae0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a10b0 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x1420a10b0 vtable_1420a10b0 [code]
 * interface:
 *   signature: void class_1420a10b0__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a10b0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

// 0x1418f1f90 class_1420a10b0__vf6 (12 bytes)
void class_1420a10b0__vf6(struct class_1420a10b0 *this)
{
    if (this->f0x50_64 == 0) {
        sub_1418f2ae0(this); return;
    }
    return;
}
