/* class_141ce1b48::vf5 @ 0x140908170
 * name: class_141ce1b48::vf5 (vtable); C name class_141ce1b48__vf5
 * 50 bytes, 6 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14090efb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 * class: class_141ce1b48 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141ce1b48 vtable_141ce1b48 [code]
 * interface:
 *   signature: void class_141ce1b48__vf5(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1b48; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64 */

// 0x140908170 class_141ce1b48__vf5 (50 bytes)
// likely: that there is no result (heuristic)
void class_141ce1b48__vf5(struct class_141ce1b48 *this)
{
    struct class_141ce1b48 *v1;

    if ((this->f0x10_32 >> 25) & 1) {
        return;
    }
    v1 = this;
    do {
        if (((uint64_t)v1->f0x10_32 & 0x600) != 0) {
            return;
        }
        v1 = (struct class_141ce1b48 *)v1->f0x40_64;
    } while (v1 != NULL);
    if (*(uint32_u *)&g_1423b8e04 == (uint32_t)(uint64_t)v1) {
        sub_14090efb0(this); return;
    }
    return;
}
