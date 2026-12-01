/* sub_140f2efa0 @ 0x140f2efa0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140f71150
 * tail calls:
 *   sub_140f71150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ec3990 (slot 92, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * class: class_141ec3990 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 92 of 0x141ec3990 vtable_141ec3990 [code]
 *   slot 93 of 0x141ec3990 vtable_141ec3990 [code]
 * interface:
 *   signature: void sub_140f2efa0(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a tail call may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf90 at 0x1407043c3, through class_141c7ee60::vf92 (vf92_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141ec3990; /* likely: a class, its layout is in types.h */

struct s_140709e70_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2efa0 sub_140f2efa0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140f2efa0(struct class_141ec3990 *this, uint128_t a2, struct s_140709e70_0 *a3)
{
    sub_140f71150(this, a2, a3); return;
}
