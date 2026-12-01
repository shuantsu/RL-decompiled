/* class_141f23d50::vf11 @ 0x1410a8d00
 * name: class_141f23d50::vf11 (vtable); C name class_141f23d50__vf11
 * 24 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f23d50 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x141f23d50 vtable_141f23d50 [code]
 *   slot 11 of 0x141f24178 vtable_141f24178 [code]
 *   slot 11 of 0x141f24298 vtable_141f24298 [code]
 * interface:
 *   signature: void class_141f23d50__vf11(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23d50; /* likely: a class, its layout is in types.h; fields used here: f0xec_8 */

// 0x1410a8d00 class_141f23d50__vf11 (24 bytes)
void class_141f23d50__vf11(struct class_141f23d50 *this)
{
    void *v1;

    if (this->f0xec_8 == 0) {
        return;
    }
    v1 = (void *)this + 144;
    VCALL(v1, 11)(v1) /* likely */; return;
}
