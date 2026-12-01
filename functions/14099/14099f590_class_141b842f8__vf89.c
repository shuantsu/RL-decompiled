/* class_141b842f8::vf89 @ 0x14099f590
 * name: class_141b842f8::vf89 (vtable); C name class_141b842f8__vf89
 * 17 bytes, 2 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14097f330
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b842f8 (slot 89, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 66 classes) [likely]
 * vtable slots:
 *   slot 89 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 89 of 0x141b84838 vtable_141b84838 [code]
 *   slot 89 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 89 of 0x141b86320 vtable_141b86320 [code]
 *   slot 89 of 0x141b86860 vtable_141b86860 [code]
 *   slot 89 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 89 of 0x141b98540 vtable_141b98540 [code]
 *   slot 89 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 89 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 89 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 89 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 89 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 89 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 89 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 89 of 0x141bace08 vtable_141bace08 [code]
 *   slot 89 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf89(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_14097f330_0; /* likely: accessed elsewhere (types.h) */

// 0x14099f590 class_141b842f8__vf89 (17 bytes)
void class_141b842f8__vf89(struct class_141b842f8 *this, uint64_t a2)
{
    struct s_14097f330_0 *v1;

    v1 = (struct s_14097f330_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        sub_14097f330(v1, a2); return;
    }
    return;
}
