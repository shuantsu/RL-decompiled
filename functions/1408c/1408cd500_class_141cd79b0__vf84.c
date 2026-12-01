/* class_141cd79b0::vf84 @ 0x1408cd500
 * name: class_141cd79b0::vf84 (vtable); C name class_141cd79b0__vf84
 * 43 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cd511 sub_1408ce580
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd79b0 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141cd79b0 vtable_141cd79b0 [code]
 * interface:
 *   signature: ? class_141cd79b0__vf84(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd79b0; /* likely: a class, its layout is in types.h */

// 0x1408cd500 class_141cd79b0__vf84 (43 bytes)
uint64_t class_141cd79b0__vf84(struct class_141cd79b0 *this, uint128_t a2)
{
    sub_1408ce580(this, a2);
    return AK__TempAlloc__DumpTempAllocsToFile();
}
