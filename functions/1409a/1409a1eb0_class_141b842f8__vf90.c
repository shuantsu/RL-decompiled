/* class_141b842f8::vf90 @ 0x1409a1eb0
 * name: class_141b842f8::vf90 (vtable); C name class_141b842f8__vf90
 * 66 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a1ec5 sub_140981d50
 *   0x1409a1edc sub_1409bfba0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b842f8 (slot 90, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 57 classes) [likely]
 * vtable slots:
 *   slot 90 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 90 of 0x141b84838 vtable_141b84838 [code]
 *   slot 90 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 90 of 0x141b86320 vtable_141b86320 [code]
 *   slot 90 of 0x141b86860 vtable_141b86860 [code]
 *   slot 90 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 90 of 0x141b98540 vtable_141b98540 [code]
 *   slot 90 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 90 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 90 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 90 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 90 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 90 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 90 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 90 of 0x141bace08 vtable_141bace08 [code]
 *   slot 90 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf171 at 0x1409292a5, through class_141b852b0::vf90 (vf90_DumpTempAllocsToFile)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_140981d50_1; /* likely: accessed elsewhere (types.h) */

struct s_140981d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bfba0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409a1eb0 class_141b842f8__vf90 (66 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf90(struct class_141b842f8 *this, struct s_140981d50_1 *a2)
{
    struct s_140981d50_0 *v1;

    v1 = (struct s_140981d50_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_140981d50(v1, a2) != 0) {
            sub_1409bfba0(*(uint64_u *)&g_1424ffc98, this->f0x1d8_64);
            this->f0x1d8_64 = 0;
        }
    }
    return;
}
