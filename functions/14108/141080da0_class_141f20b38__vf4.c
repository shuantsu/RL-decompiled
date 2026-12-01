/* class_141f20b38::vf4 @ 0x141080da0
 * name: class_141f20b38::vf4 (vtable); C name class_141f20b38__vf4
 * 24 bytes, 4 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f20b38 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: void class_141f20b38__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

// 0x141080da0 class_141f20b38__vf4 (24 bytes)
void class_141f20b38__vf4(struct class_141f20b38 *this, uint64_t a2)
{
    void *v1;

    if ((uint32_t)a2 == 0) {
        v1 = (void *)this->f0x100_64;
        if (v1 != NULL) {
            VCALL(v1, 2)(v1, a2) /* likely */; return;
        }
    }
    return;
}
