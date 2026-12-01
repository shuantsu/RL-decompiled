/* class_141c91538::vf1 @ 0x140730330
 * name: class_141c91538::vf1 (vtable); C name class_141c91538__vf1
 * 61 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073034d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140730358 sub_140526090
 *   0x14073035d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c91538 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c91538 vtable_141c91538 [code]
 * interface:
 *   signature: i32@rax class_141c91538__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c91538; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

// 0x140730330 class_141c91538__vf1 (61 bytes)
// likely: the result (heuristic)
int32_t class_141c91538__vf1(struct class_141c91538 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140526090(this->f0x8_32, this->f0xc_32);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
