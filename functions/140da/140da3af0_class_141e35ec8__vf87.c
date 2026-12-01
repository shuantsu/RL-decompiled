/* class_141e35ec8::vf87 @ 0x140da3af0
 * name: class_141e35ec8::vf87 (vtable); C name class_141e35ec8__vf87
 * 31 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14071a960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e35ec8 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 87 of 0x141e35ec8 vtable_141e35ec8 [code]
 * interface:
 *   signature: void class_141e35ec8__vf87(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e35ec8; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32 */

// 0x140da3af0 class_141e35ec8__vf87 (31 bytes)
void class_141e35ec8__vf87(struct class_141e35ec8 *this, int32_t a2)
{
    if (a2 >= 0) {
        if (a2 < (int32_t)this->f0xd0_32) {
            sub_14071a960((void *)this + 200, (uint32_t)a2, 1, 1); return;
        }
    }
    return;
}
