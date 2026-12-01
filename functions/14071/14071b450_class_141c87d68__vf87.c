/* class_141c87d68::vf87 @ 0x14071b450
 * name: class_141c87d68::vf87 (vtable); C name class_141c87d68__vf87
 * 31 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14071a960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c87d68 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 87 of 0x141c87d68 vtable_141c87d68 [code]
 * interface:
 *   signature: void class_141c87d68__vf87(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c87d68; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32 */

// 0x14071b450 class_141c87d68__vf87 (31 bytes)
void class_141c87d68__vf87(struct class_141c87d68 *this, int32_t a2)
{
    if (a2 >= 0) {
        if (a2 < (int32_t)this->f0xf0_32) {
            sub_14071a960((void *)this + 232, (uint32_t)a2, 1, 1); return;
        }
    }
    return;
}
