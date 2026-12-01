/* class_141b55b08::vf1 @ 0x1403223b0
 * name: class_141b55b08::vf1 (vtable); C name class_141b55b08__vf1
 * 41 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b55b08 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141b55b08 vtable_141b55b08 [code]
 * interface:
 *   signature: void class_141b55b08__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa44, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab3f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abbf, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abe4, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac0f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac2d, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual callers: 8 more (xrefs --function)
 */
struct class_141b55b08; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x90_64, f0x130_64 */

// 0x1403223b0 class_141b55b08__vf1 (41 bytes)
void class_141b55b08__vf1(struct class_141b55b08 *this)
{
    if (this->f0x18_32 != 0) {
        VCALL(&this->f0x90_64, 1)((void *)this + 144) /* likely */; return;
    }
    if (this->f0x1c_32 == 0) {
        return;
    }
    VCALL(&this->f0x130_64, 1)((void *)this + 304) /* likely */; return;
}
