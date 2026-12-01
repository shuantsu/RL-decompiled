/* class_141c39938::vf124 @ 0x1405f85c0
 * name: class_141c39938::vf124 (vtable); C name class_141c39938__vf124
 * 50 bytes, 4 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403e43f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141c2ccc0 u"SlotNode does not need child node connected in order to play..."
 * class: class_141c39938 (slot 124, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 124 of 0x141c39938 vtable_141c39938 [code]
 * interface:
 *   signature: void class_141c39938__vf124(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c39938; /* likely: a class, its layout is in types.h; fields used here: f0x130_64 */

// 0x1405f85c0 class_141c39938__vf124 (50 bytes)
// likely: that there is no result (heuristic)
void class_141c39938__vf124(struct class_141c39938 *this, int32_t a2)
{
    uint64_t v1;

    if (a2 >= 1) {
        v1 = ((int64_t)a2 << 5) + this->f0x130_64 + 8;
        if (*(uint64_u *)v1 != 0) {
            *(uint64_u *)v1 = 0;
            sub_1403e43f0(0, u"SlotNode does not need child node connected in order to play.") /* likely */; return;
        }
    }
    return;
}
