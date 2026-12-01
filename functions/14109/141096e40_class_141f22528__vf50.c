/* class_141f22528::vf50 @ 0x141096e40
 * name: class_141f22528::vf50 (vtable); C name class_141f22528__vf50
 * 86 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141096e6a sub_14108c2d0
 *   0x141096e81 sub_140fbd8e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22528 (slot 50, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 50 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 50 of 0x141f22528 vtable_141f22528 [code]
 *   slot 50 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 50 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 50 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f22528__vf50(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22528::vf74 at 0x141091e73, through class_141f22528::vf50 (vf50_DumpTempAllocsToFile)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h */

// 0x141096e40 class_141f22528__vf50 (86 bytes)
// likely: that there is no result (heuristic)
void class_141f22528__vf50(struct class_141f22528 *this, uint8_t a2, void *a3)
{
    if ((*(uint64_u *)a3 & 0x200000000) != 0) {
        sub_14108c2d0(a2);
    }
    if ((*(uint64_u *)a3 & 0xffffffffffffffde) != 0) {
        sub_140fbd8e0(this, a2, 0) /* likely */;
    }
    return;
}
