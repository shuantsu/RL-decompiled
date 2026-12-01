/* class_141b55b08::vf14 @ 0x140321ce0
 * name: class_141b55b08::vf14 (vtable); C name class_141b55b08__vf14
 * 41 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b55b08 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 14 of 0x141b55b08 vtable_141b55b08 [code]
 * interface:
 *   signature: void class_141b55b08__vf14(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55b08; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x90_64, f0x130_64 */

// 0x140321ce0 class_141b55b08__vf14 (41 bytes)
void class_141b55b08__vf14(struct class_141b55b08 *this)
{
    if (this->f0x18_32 != 0) {
        VCALL(&this->f0x90_64, 14)((void *)this + 144) /* likely */; return;
    }
    if (this->f0x1c_32 == 0) {
        return;
    }
    VCALL(&this->f0x130_64, 14)((void *)this + 304) /* likely */; return;
}
