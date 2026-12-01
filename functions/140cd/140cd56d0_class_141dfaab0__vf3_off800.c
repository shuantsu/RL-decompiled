/* class_141dfaab0::vf3_off800 @ 0x140cd56d0
 * name: class_141dfaab0::vf3_off800 (vtable); C name class_141dfaab0__vf3_off800
 * 24 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dfaab0 (slot 3 of its table at +0x320, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 3 of 0x141dfad48 vtable_141dfad48 [code]
 * interface:
 *   signature: void class_141dfaab0__vf3_off800(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b258; /* likely: a class, its layout is in types.h */

// 0x140cd56d0 class_141dfaab0__vf3_off800 (24 bytes)
void class_141dfaab0__vf3_off800(struct class_141b7b258 *this)
{
    void *v1;

    v1 = (void *)this - 800;
    if ((*(uint8_t *)((void *)this - 784) & 1) == 0) {
        return;
    }
    VCALL(v1, 78)(v1) /* likely */; return;
}
