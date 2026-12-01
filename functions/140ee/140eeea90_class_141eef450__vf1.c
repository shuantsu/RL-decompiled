/* class_141eef450::vf1 @ 0x140eeea90
 * name: class_141eef450::vf1 (vtable); C name class_141eef450__vf1
 * 59 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeeaad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140eeeab6 sub_140526020
 *   0x140eeeabb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eef450 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141eef450 vtable_141eef450 [code]
 * interface:
 *   signature: i32@rax class_141eef450__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eef450; /* likely: a class, its layout is in types.h */

// 0x140eeea90 class_141eef450__vf1 (59 bytes)
// likely: the result (heuristic)
int32_t class_141eef450__vf1(struct class_141eef450 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140526020((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 40;
}
