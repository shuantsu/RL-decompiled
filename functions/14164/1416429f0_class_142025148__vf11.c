/* class_142025148::vf11 @ 0x1416429f0
 * name: class_142025148::vf11 (vtable); C name class_142025148__vf11
 * 25 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142025148 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x142025148 vtable_142025148 [code]
 *   slot 11 of 0x142027c40 vtable_142027c40 [code]
 *   slot 11 of 0x142027e90 vtable_142027e90 [code]
 *   slot 11 of 0x142028088 vtable_142028088 [code]
 *   slot 11 of 0x142028518 vtable_142028518 [code]
 *   slot 11 of 0x142028648 vtable_142028648 [code]
 *   slot 11 of 0x142028778 vtable_142028778 [code]
 *   slot 11 of 0x1420288a8 vtable_1420288a8 [code]
 *   slot 11 of 0x1420289d8 vtable_1420289d8 [code]
 *   slot 11 of 0x14202a460 vtable_14202a460 [code]
 *   slot 11 of 0x142055f58 vtable_142055f58 [code]
 * interface:
 *   signature: void class_142025148__vf11(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x1416429f0 class_142025148__vf11 (25 bytes)
void class_142025148__vf11(struct class_142025148 *this)
{
    struct class_142051d18 *v1;

    v1 = (struct class_142051d18 *)this->f0xc8_64;
    if (v1->f0x88_64 != 0) {
        return;
    }
    v1->vt->vf11_DumpTempAllocsToFile(v1) /* likely */; return;
}
