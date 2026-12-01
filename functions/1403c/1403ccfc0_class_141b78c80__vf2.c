/* class_141b78c80::vf2 @ 0x1403ccfc0
 * name: class_141b78c80::vf2 (vtable); C name class_141b78c80__vf2
 * 20 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b78c80 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141b78c80 vtable_141b78c80 [code]
 * interface:
 *   signature: void class_141b78c80__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78c80; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1403ccfc0 class_141b78c80__vf2 (20 bytes)
void class_141b78c80__vf2(struct class_141b78c80 *this)
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 21)(v1) /* likely */; return;
}
